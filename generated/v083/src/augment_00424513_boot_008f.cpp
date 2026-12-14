#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008f622c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008f622cu, 5u, 0xad5ef6b8ull, 0x0ull);
    c->r[0] = 0xad5ef6u;  /* 008f622c MOV EAX,0xad5ef6 */
    s3_instruction(c, 0x008f6231u, 5u, 0x16a962e8ull, 0x0ull);
    {   /* 008f6231 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6236u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008f6236u);
    s3_instruction(c, 0x008f6236u, 6u, 0xd4ec81ull, 0x0ull);
    {   /* 008f6236 SUB ESP,0xd4 */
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
    s3_instruction(c, 0x008f623cu, 1u, 0x53ull, 0x0ull);
    {   /* 008f623c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f623du, 1u, 0x56ull, 0x0ull);
    {   /* 008f623d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f623eu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 008f623e MOV EBX,ECX */
    s3_instruction(c, 0x008f6240u, 1u, 0x57ull, 0x0ull);
    {   /* 008f6240 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6241u, 3u, 0x845d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[3]));  /* 008f6241 MOV dword ptr [EBP + -0x7c],EBX */
    s3_instruction(c, 0x008f6244u, 2u, 0xff33ull, 0x0ull);
    {   /* 008f6244 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f6246u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 008f6246 CMP dword ptr [EBP + 0xc],EDI */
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
    s3_instruction(c, 0x008f6249u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008f6249 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008f624cu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008f625b; }  /* 008f624c JNE 0x8f625b */
    s3_instruction(c, 0x008f624eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008f624e LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008f6251u, 5u, 0xffb0c593e8ull, 0x0ull);
    {   /* 008f6251 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6256u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x008f6256u);
    s3_instruction(c, 0x008f6256u, 5u, 0x9d8e9ull, 0x0ull);
    goto L_008f6c33;  /* 008f6256 JMP 0x8f6c33 */
L_008f625b: ;
    s3_instruction(c, 0x008f625bu, 2u, 0x646aull, 0x0ull);
    {   /* 008f625b PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f625du, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 008f625d LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x008f6263u, 6u, 0xffffff4cbd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff4cu), (uint32_t)(c->r[7]));  /* 008f6263 MOV dword ptr [EBP + -0xb4],EDI */
    s3_instruction(c, 0x008f6269u, 10u, 0x1fffffff5085c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff50u), (uint32_t)(0x1fu));  /* 008f6269 MOV dword ptr [EBP + -0xb0],0x1f */
    s3_instruction(c, 0x008f6273u, 6u, 0xffffff54bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff54u), (uint32_t)(c->r[7]));  /* 008f6273 MOV dword ptr [EBP + -0xac],EDI */
    s3_instruction(c, 0x008f6279u, 10u, 0xd9fcffffff4885c7ull, 0xafull);
    wr32((c->r[5] + 0xffffff48u), (uint32_t)(0xafd9fcu));  /* 008f6279 MOV dword ptr [EBP + -0xb8],0xafd9fc */
    s3_instruction(c, 0x008f6283u, 5u, 0xffd919d0e8ull, 0x0ull);
    {   /* 008f6283 CALL 0x687c58 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6288u);
        recomp_call(c, 0x687c58u);
    }
    s3_verify_return(c, 0x008f6288u);
    s3_instruction(c, 0x008f6288u, 3u, 0x4738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x4u);  /* 008f6288 LEA ESI,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x008f628bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008f628b MOV ECX,ESI */
    s3_instruction(c, 0x008f628du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008f628d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008f6291u, 5u, 0xffc4328ce8ull, 0x0ull);
    {   /* 008f6291 CALL 0x539522 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6296u);
        recomp_call(c, 0x539522u);
    }
    s3_verify_return(c, 0x008f6296u);
    s3_instruction(c, 0x008f6296u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 008f6296 CMP dword ptr [EBP + 0xc],EDI */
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
    s3_instruction(c, 0x008f6299u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008f62a5; }  /* 008f6299 JNE 0x8f62a5 */
    s3_instruction(c, 0x008f629bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008f629b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f62a0u, 5u, 0x169b3fe8ull, 0x0ull);
    {   /* 008f62a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f62a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f62a5u);
L_008f62a5: ;
    s3_instruction(c, 0x008f62a5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 008f62a5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008f62a8u, 5u, 0xffb13c42e8ull, 0x0ull);
    {   /* 008f62a8 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x8f62adu);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x008f62adu);
    s3_instruction(c, 0x008f62adu, 3u, 0xe34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe3u);  /* 008f62ad LEA ECX,dword ptr [EBP + -0x1d] */
    s3_instruction(c, 0x008f62b0u, 1u, 0x51ull, 0x0ull);
    {   /* 008f62b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f62b1u, 1u, 0x50ull, 0x0ull);
    {   /* 008f62b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f62b2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008f62b2 MOV ECX,ESI */
    s3_instruction(c, 0x008f62b4u, 5u, 0x1f95e8ull, 0x0ull);
    {   /* 008f62b4 CALL 0x8f824e */
        c->r[4] -= 4; wr32(c->r[4], 0x8f62b9u);
        recomp_call(c, 0x8f824eu);
    }
    s3_verify_return(c, 0x008f62b9u);
    s3_instruction(c, 0x008f62b9u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 008f62b9 CMP dword ptr [EBP + 0xc],EDI */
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
    s3_instruction(c, 0x008f62bcu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 008f62bc MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x008f62bfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008f62cb; }  /* 008f62bf JNE 0x8f62cb */
    s3_instruction(c, 0x008f62c1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008f62c1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f62c6u, 5u, 0x169b19e8ull, 0x0ull);
    {   /* 008f62c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f62cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f62cbu);
L_008f62cb: ;
    s3_instruction(c, 0x008f62cbu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 008f62cb MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008f62ceu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 008f62ce LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x008f62d1u, 1u, 0x50ull, 0x0ull);
    {   /* 008f62d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f62d2u, 5u, 0xffb0d71ae8ull, 0x0ull);
    {   /* 008f62d2 CALL 0x4039f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f62d7u);
        recomp_call(c, 0x4039f1u);
    }
    s3_verify_return(c, 0x008f62d7u);
    s3_instruction(c, 0x008f62d7u, 1u, 0x50ull, 0x0ull);
    {   /* 008f62d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f62d8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008f62d8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008f62dbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008f62db MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008f62dfu, 5u, 0xffb0d322e8ull, 0x0ull);
    {   /* 008f62df CALL 0x403606 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f62e4u);
        recomp_call(c, 0x403606u);
    }
    s3_verify_return(c, 0x008f62e4u);
    s3_instruction(c, 0x008f62e4u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 008f62e4 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x008f62e7u, 5u, 0xffb0c4c5e8ull, 0x0ull);
    {   /* 008f62e7 CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f62ecu);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x008f62ecu);
    s3_instruction(c, 0x008f62ecu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 008f62ec LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008f62efu, 1u, 0x50ull, 0x0ull);
    {   /* 008f62ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f62f0u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 008f62f0 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x8f62f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008f62f6u);
    s3_instruction(c, 0x008f62f6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008f62f6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008f62fau, 3u, 0xbc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[7]));  /* 008f62fa MOV dword ptr [EBP + -0x44],EDI */
L_008f62fd: ;
    s3_instruction(c, 0x008f62fdu, 3u, 0xd87d39ull, 0x0ull);
    {   /* 008f62fd CMP dword ptr [EBP + -0x28],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x008f6300u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008f630c; }  /* 008f6300 JNE 0x8f630c */
    s3_instruction(c, 0x008f6302u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008f6302 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6307u, 5u, 0x169ad8e8ull, 0x0ull);
    {   /* 008f6307 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f630cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f630cu);
L_008f630c: ;
    s3_instruction(c, 0x008f630cu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 008f630c MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008f630fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008f630f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008f6311u, 3u, 0xbc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 008f6311 LEA EDX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008f6314u, 1u, 0x52ull, 0x0ull);
    {   /* 008f6314 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6315u, 3u, 0x88558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff88u);  /* 008f6315 LEA EDX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008f6318u, 1u, 0x52ull, 0x0ull);
    {   /* 008f6318 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6319u, 2u, 0x16aull, 0x0ull);
    {   /* 008f6319 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f631bu, 1u, 0x50ull, 0x0ull);
    {   /* 008f631b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f631cu, 3u, 0xc51ffull, 0x0ull);
    {   /* 008f631c CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x8f631fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008f631fu);
    s3_instruction(c, 0x008f631fu, 2u, 0xc085ull, 0x0ull);
    {   /* 008f631f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f6321u, 6u, 0x3cb850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008f66f2; }  /* 008f6321 JNE 0x8f66f2 */
    s3_instruction(c, 0x008f6327u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 008f6327 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008f632au, 1u, 0x50ull, 0x0ull);
    {   /* 008f632a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f632bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008f632b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008f632eu, 1u, 0x50ull, 0x0ull);
    {   /* 008f632e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f632fu, 5u, 0xffb10144e8ull, 0x0ull);
    {   /* 008f632f CALL 0x406478 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6334u);
        recomp_call(c, 0x406478u);
    }
    s3_verify_return(c, 0x008f6334u);
    s3_instruction(c, 0x008f6334u, 1u, 0x59ull, 0x0ull);
    {   /* 008f6334 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f6335u, 1u, 0x59ull, 0x0ull);
    {   /* 008f6335 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f6336u, 1u, 0x57ull, 0x0ull);
    {   /* 008f6336 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6337u, 1u, 0x57ull, 0x0ull);
    {   /* 008f6337 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6338u, 1u, 0x51ull, 0x0ull);
    {   /* 008f6338 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6339u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008f6339 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008f633cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008f633c MOV ECX,ESP */
    s3_instruction(c, 0x008f633eu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008f633e MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008f6341u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6341 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6342u, 5u, 0xffb0eec9e8ull, 0x0ull);
    {   /* 008f6342 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6347u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x008f6347u);
    s3_instruction(c, 0x008f6347u, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 008f6347 LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x008f634du, 1u, 0x50ull, 0x0ull);
    {   /* 008f634d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f634eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008f634e LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008f6351u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008f6351 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008f6355u, 5u, 0xffb0c2e1e8ull, 0x0ull);
    {   /* 008f6355 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x8f635au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x008f635au);
    s3_instruction(c, 0x008f635au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f635a MOV ECX,EAX */
    s3_instruction(c, 0x008f635cu, 5u, 0xffb0d5d4e8ull, 0x0ull);
    {   /* 008f635c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6361u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x008f6361u);
    s3_instruction(c, 0x008f6361u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f6361 MOV ECX,EAX */
    s3_instruction(c, 0x008f6363u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008f6363 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008f6367u, 5u, 0xffb0cf46e8ull, 0x0ull);
    {   /* 008f6367 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f636cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008f636cu);
    s3_instruction(c, 0x008f636cu, 2u, 0xc73bull, 0x0ull);
    {   /* 008f636c CMP EAX,EDI */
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
    s3_instruction(c, 0x008f636eu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 008f636e MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x008f6371u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 008f6371 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x008f6374u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f6393; }  /* 008f6374 JE 0x8f6393 */
    s3_instruction(c, 0x008f6376u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 008f6376 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008f6379u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6379 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f637au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008f637a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008f637du, 5u, 0xffb0ef2be8ull, 0x0ull);
    {   /* 008f637d CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6382u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x008f6382u);
    s3_instruction(c, 0x008f6382u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6382 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f6384u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f6393; }  /* 008f6384 JGE 0x8f6393 */
    s3_instruction(c, 0x008f6386u, 5u, 0x800040023dull, 0x0ull);
    {   /* 008f6386 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008f638bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f6393; }  /* 008f638b JE 0x8f6393 */
    s3_instruction(c, 0x008f638du, 1u, 0x50ull, 0x0ull);
    {   /* 008f638d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f638eu, 5u, 0x169a51e8ull, 0x0ull);
    {   /* 008f638e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6393u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f6393u);
L_008f6393: ;
    s3_instruction(c, 0x008f6393u, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 008f6393 LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x008f6399u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6399 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f639au, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008f639a MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008f639eu, 5u, 0xffb0c57ae8ull, 0x0ull);
    {   /* 008f639e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f63a3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008f63a3u);
    s3_instruction(c, 0x008f63a3u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f63a3 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f63a5u, 1u, 0x59ull, 0x0ull);
    {   /* 008f63a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f63a6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f63ae; }  /* 008f63a6 JGE 0x8f63ae */
    s3_instruction(c, 0x008f63a8u, 1u, 0x50ull, 0x0ull);
    {   /* 008f63a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f63a9u, 5u, 0x169a36e8ull, 0x0ull);
    {   /* 008f63a9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f63aeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f63aeu);
L_008f63ae: ;
    s3_instruction(c, 0x008f63aeu, 1u, 0x51ull, 0x0ull);
    {   /* 008f63ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f63afu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008f63af MOV EAX,ESP */
    s3_instruction(c, 0x008f63b1u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008f63b1 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008f63b4u, 5u, 0x91068ull, 0x0ull);
    {   /* 008f63b4 PUSH 0x910 */
        uint32_t v_ = 0x910u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f63b9u, 1u, 0x50ull, 0x0ull);
    {   /* 008f63b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f63bau, 5u, 0xffea8446e8ull, 0x0ull);
    {   /* 008f63ba CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f63bfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008f63bfu);
    s3_instruction(c, 0x008f63bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f63bf MOV ECX,EAX */
    s3_instruction(c, 0x008f63c1u, 5u, 0xffb0fecce8ull, 0x0ull);
    {   /* 008f63c1 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f63c6u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008f63c6u);
    s3_instruction(c, 0x008f63c6u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 008f63c6 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x008f63ccu, 1u, 0x50ull, 0x0ull);
    {   /* 008f63cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f63cdu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008f63cd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008f63d0u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008f63d0 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008f63d4u, 5u, 0xffb0c262e8ull, 0x0ull);
    {   /* 008f63d4 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x8f63d9u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x008f63d9u);
    s3_instruction(c, 0x008f63d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f63d9 MOV ECX,EAX */
    s3_instruction(c, 0x008f63dbu, 5u, 0xffb0d555e8ull, 0x0ull);
    {   /* 008f63db CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f63e0u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x008f63e0u);
    s3_instruction(c, 0x008f63e0u, 1u, 0x51ull, 0x0ull);
    {   /* 008f63e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f63e1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008f63e1 MOV EAX,ESP */
    s3_instruction(c, 0x008f63e3u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008f63e3 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008f63e6u, 5u, 0x91268ull, 0x0ull);
    {   /* 008f63e6 PUSH 0x912 */
        uint32_t v_ = 0x912u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f63ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008f63eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f63ecu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008f63ec MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008f63f0u, 5u, 0xffea8410e8ull, 0x0ull);
    {   /* 008f63f0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f63f5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008f63f5u);
    s3_instruction(c, 0x008f63f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f63f5 MOV ECX,EAX */
    s3_instruction(c, 0x008f63f7u, 5u, 0xffb0fe96e8ull, 0x0ull);
    {   /* 008f63f7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f63fcu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008f63fcu);
    s3_instruction(c, 0x008f63fcu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 008f63fc LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x008f6402u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6402 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6403u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008f6403 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008f6406u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008f6406 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008f640au, 5u, 0xffb0c22ce8ull, 0x0ull);
    {   /* 008f640a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x8f640fu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x008f640fu);
    s3_instruction(c, 0x008f640fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f640f MOV ECX,EAX */
    s3_instruction(c, 0x008f6411u, 5u, 0xffb0d51fe8ull, 0x0ull);
    {   /* 008f6411 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6416u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x008f6416u);
    s3_instruction(c, 0x008f6416u, 1u, 0x51ull, 0x0ull);
    {   /* 008f6416 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6417u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008f6417 MOV EAX,ESP */
    s3_instruction(c, 0x008f6419u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008f6419 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008f641cu, 5u, 0x91168ull, 0x0ull);
    {   /* 008f641c PUSH 0x911 */
        uint32_t v_ = 0x911u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6421u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6421 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6422u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008f6422 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008f6426u, 5u, 0xffea83dae8ull, 0x0ull);
    {   /* 008f6426 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f642bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008f642bu);
    s3_instruction(c, 0x008f642bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f642b MOV ECX,EAX */
    s3_instruction(c, 0x008f642du, 5u, 0xffb0fe60e8ull, 0x0ull);
    {   /* 008f642d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6432u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008f6432u);
    s3_instruction(c, 0x008f6432u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 008f6432 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x008f6435u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6435 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6436u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008f6436 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008f6439u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008f6439 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008f643du, 5u, 0xffb0c1f9e8ull, 0x0ull);
    {   /* 008f643d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6442u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x008f6442u);
    s3_instruction(c, 0x008f6442u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f6442 MOV ECX,EAX */
    s3_instruction(c, 0x008f6444u, 5u, 0xffb0d4ece8ull, 0x0ull);
    {   /* 008f6444 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6449u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x008f6449u);
    s3_instruction(c, 0x008f6449u, 1u, 0x51ull, 0x0ull);
    {   /* 008f6449 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f644au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008f644a MOV EAX,ESP */
    s3_instruction(c, 0x008f644cu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008f644c MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008f644fu, 5u, 0x91368ull, 0x0ull);
    {   /* 008f644f PUSH 0x913 */
        uint32_t v_ = 0x913u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6454u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6454 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6455u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008f6455 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008f6459u, 5u, 0xffea83a7e8ull, 0x0ull);
    {   /* 008f6459 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f645eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008f645eu);
    s3_instruction(c, 0x008f645eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f645e MOV ECX,EAX */
    s3_instruction(c, 0x008f6460u, 5u, 0xffb0fe2de8ull, 0x0ull);
    {   /* 008f6460 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6465u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008f6465u);
    s3_instruction(c, 0x008f6465u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 008f6465 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008f6468u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6468 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6469u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008f6469 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008f646cu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008f646c MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008f6470u, 5u, 0xffb0c1c6e8ull, 0x0ull);
    {   /* 008f6470 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6475u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x008f6475u);
    s3_instruction(c, 0x008f6475u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f6475 MOV ECX,EAX */
    s3_instruction(c, 0x008f6477u, 5u, 0xffb0d4b9e8ull, 0x0ull);
    {   /* 008f6477 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f647cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x008f647cu);
    s3_instruction(c, 0x008f647cu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 008f647c MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008f647fu, 2u, 0xcf3bull, 0x0ull);
    {   /* 008f647f CMP ECX,EDI */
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
    s3_instruction(c, 0x008f6481u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008f6481 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x008f6485u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f648e; }  /* 008f6485 JE 0x8f648e */
    s3_instruction(c, 0x008f6487u, 5u, 0xffb14e9fe8ull, 0x0ull);
    {   /* 008f6487 CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x8f648cu);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x008f648cu);
    s3_instruction(c, 0x008f648cu, 2u, 0x2ebull, 0x0ull);
    goto L_008f6490;  /* 008f648c JMP 0x8f6490 */
L_008f648e: ;
    s3_instruction(c, 0x008f648eu, 2u, 0xc033ull, 0x0ull);
    {   /* 008f648e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008f6490: ;
    s3_instruction(c, 0x008f6490u, 2u, 0xff6aull, 0x0ull);
    {   /* 008f6490 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6492u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6492 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6493u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008f6493 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008f6496u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 008f6496 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x008f6499u, 5u, 0xffb1e179e8ull, 0x0ull);
    {   /* 008f6499 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f649eu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008f649eu);
    s3_instruction(c, 0x008f649eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008f649e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008f64a1u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f64a1 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f64a3u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 008f64a3 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x008f64a7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f64ae; }  /* 008f64a7 JE 0x8f64ae */
    s3_instruction(c, 0x008f64a9u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 008f64a9 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008f64acu, 2u, 0x2ebull, 0x0ull);
    goto L_008f64b0;  /* 008f64ac JMP 0x8f64b0 */
L_008f64ae: ;
    s3_instruction(c, 0x008f64aeu, 2u, 0xc033ull, 0x0ull);
    {   /* 008f64ae XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008f64b0: ;
    s3_instruction(c, 0x008f64b0u, 3u, 0x4f883ull, 0x0ull);
    {   /* 008f64b0 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f64b3u, 6u, 0x1038c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008f65bc; }  /* 008f64b3 JL 0x8f65bc */
    s3_instruction(c, 0x008f64b9u, 2u, 0x46aull, 0x0ull);
    {   /* 008f64b9 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f64bbu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008f64bb LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008f64beu, 1u, 0x50ull, 0x0ull);
    {   /* 008f64be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f64bfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008f64bf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008f64c2u, 5u, 0xffb7d2f4e8ull, 0x0ull);
    {   /* 008f64c2 CALL 0x4737bb */
        c->r[4] -= 4; wr32(c->r[4], 0x8f64c7u);
        recomp_call(c, 0x4737bbu);
    }
    s3_verify_return(c, 0x008f64c7u);
    s3_instruction(c, 0x008f64c7u, 5u, 0xb3bce068ull, 0x0ull);
    {   /* 008f64c7 PUSH 0xb3bce0 */
        uint32_t v_ = 0xb3bce0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f64ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f64cc MOV ECX,EAX */
    s3_instruction(c, 0x008f64ceu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 008f64ce MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x008f64d2u, 5u, 0xffbd61b4e8ull, 0x0ull);
    {   /* 008f64d2 CALL 0x4cc68b */
        c->r[4] -= 4; wr32(c->r[4], 0x8f64d7u);
        recomp_call(c, 0x4cc68bu);
    }
    s3_verify_return(c, 0x008f64d7u);
    s3_instruction(c, 0x008f64d7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008f64d7 MOV ESI,EAX */
    s3_instruction(c, 0x008f64d9u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 008f64d9 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008f64dcu, 2u, 0xdef7ull, 0x0ull);
    {   /* 008f64dc NEG ESI */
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
    s3_instruction(c, 0x008f64deu, 2u, 0xf61bull, 0x0ull);
    {   /* 008f64de SBB ESI,ESI */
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
    s3_instruction(c, 0x008f64e0u, 1u, 0x46ull, 0x0ull);
    {   /* 008f64e0 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f64e1u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f64e1 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f64e3u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 008f64e3 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x008f64e7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f64f3; }  /* 008f64e7 JE 0x8f64f3 */
    s3_instruction(c, 0x008f64e9u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008f64e9 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008f64ecu, 1u, 0x50ull, 0x0ull);
    {   /* 008f64ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f64edu, 5u, 0xffb32821e8ull, 0x0ull);
    {   /* 008f64ed CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f64f2u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008f64f2u);
    s3_instruction(c, 0x008f64f2u, 1u, 0x59ull, 0x0ull);
    {   /* 008f64f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008f64f3: ;
    s3_instruction(c, 0x008f64f3u, 2u, 0xf73bull, 0x0ull);
    {   /* 008f64f3 CMP ESI,EDI */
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
    s3_instruction(c, 0x008f64f5u, 6u, 0xc1840full, 0x0ull);
    if (c->eflags_zf) { goto L_008f65bc; }  /* 008f64f5 JE 0x8f65bc */
    s3_instruction(c, 0x008f64fbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008f64fb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008f64feu, 2u, 0xc73bull, 0x0ull);
    {   /* 008f64fe CMP EAX,EDI */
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
    s3_instruction(c, 0x008f6500u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f6507; }  /* 008f6500 JE 0x8f6507 */
    s3_instruction(c, 0x008f6502u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 008f6502 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008f6505u, 2u, 0x2ebull, 0x0ull);
    goto L_008f6509;  /* 008f6505 JMP 0x8f6509 */
L_008f6507: ;
    s3_instruction(c, 0x008f6507u, 2u, 0xc033ull, 0x0ull);
    {   /* 008f6507 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008f6509: ;
    s3_instruction(c, 0x008f6509u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 008f6509 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x008f650cu, 1u, 0x50ull, 0x0ull);
    {   /* 008f650c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f650du, 1u, 0x57ull, 0x0ull);
    {   /* 008f650d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f650eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 008f650e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008f6511u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6511 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6512u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008f6512 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008f6515u, 5u, 0xffb7de68e8ull, 0x0ull);
    {   /* 008f6515 CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f651au);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x008f651au);
    s3_instruction(c, 0x008f651au, 3u, 0xb875ffull, 0x0ull);
    {   /* 008f651a PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f651du, 5u, 0x16ae28e8ull, 0x0ull);
    {   /* 008f651d CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6522u);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x008f6522u);
    s3_instruction(c, 0x008f6522u, 1u, 0x59ull, 0x0ull);
    {   /* 008f6522 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f6523u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 008f6523 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x008f6526u, 6u, 0xffffff40bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff40u), (uint32_t)(c->r[7]));  /* 008f6526 MOV dword ptr [EBP + -0xc0],EDI */
    s3_instruction(c, 0x008f652cu, 6u, 0xffffff44bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff44u), (uint32_t)(c->r[7]));  /* 008f652c MOV dword ptr [EBP + -0xbc],EDI */
    s3_instruction(c, 0x008f6532u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 008f6532 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008f6535u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008f6535 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x008f6539u, 5u, 0xffb0cac9e8ull, 0x0ull);
    {   /* 008f6539 CALL 0x403007 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f653eu);
        recomp_call(c, 0x403007u);
    }
    s3_verify_return(c, 0x008f653eu);
    s3_instruction(c, 0x008f653eu, 1u, 0x50ull, 0x0ull);
    {   /* 008f653e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f653fu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 008f653f LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x008f6542u, 5u, 0xffb0cac0e8ull, 0x0ull);
    {   /* 008f6542 CALL 0x403007 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6547u);
        recomp_call(c, 0x403007u);
    }
    s3_verify_return(c, 0x008f6547u);
    s3_instruction(c, 0x008f6547u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6547 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6548u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 008f6548 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x008f654eu, 5u, 0xffb0cab4e8ull, 0x0ull);
    {   /* 008f654e CALL 0x403007 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6553u);
        recomp_call(c, 0x403007u);
    }
    s3_verify_return(c, 0x008f6553u);
    s3_instruction(c, 0x008f6553u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6553 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6554u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 008f6554 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x008f655au, 5u, 0xffb0caa8e8ull, 0x0ull);
    {   /* 008f655a CALL 0x403007 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f655fu);
        recomp_call(c, 0x403007u);
    }
    s3_verify_return(c, 0x008f655fu);
    s3_instruction(c, 0x008f655fu, 1u, 0x50ull, 0x0ull);
    {   /* 008f655f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6560u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 008f6560 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x008f6566u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6566 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6567u, 6u, 0xaf029c15ffull, 0x0ull);
    {   /* 008f6567 CALL dword ptr [0xaf029c] */
        uint32_t t_ = rd32(0xaf029cu);
        c->r[4] -= 4; wr32(c->r[4], 0x8f656du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008f656du);
    s3_instruction(c, 0x008f656du, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 008f656d LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x008f6573u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6573 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6574u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008f6574 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008f6577u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6577 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6578u, 3u, 0x84b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x8u);  /* 008f6578 LEA ECX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x008f657bu, 5u, 0x1ea8e8ull, 0x0ull);
    {   /* 008f657b CALL 0x8f8428 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6580u);
        CALL_FN(008f8428);
    }
    s3_verify_return(c, 0x008f6580u);
    s3_instruction(c, 0x008f6580u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 008f6580 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x008f6586u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 008f6586 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x008f658au, 5u, 0xffb0fd50e8ull, 0x0ull);
    {   /* 008f658a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8f658fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008f658fu);
    s3_instruction(c, 0x008f658fu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 008f658f LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x008f6595u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 008f6595 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x008f6599u, 5u, 0xffb0fd41e8ull, 0x0ull);
    {   /* 008f6599 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8f659eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008f659eu);
    s3_instruction(c, 0x008f659eu, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 008f659e MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008f65a1u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f65a1 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f65a3u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 008f65a3 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x008f65a7u, 6u, 0x99840full, 0x0ull);
    if (c->eflags_zf) { goto L_008f6646; }  /* 008f65a7 JE 0x8f6646 */
    s3_instruction(c, 0x008f65adu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008f65ad ADD EAX,-0xc */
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
    s3_instruction(c, 0x008f65b0u, 1u, 0x50ull, 0x0ull);
    {   /* 008f65b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f65b1u, 5u, 0xffb3275de8ull, 0x0ull);
    {   /* 008f65b1 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f65b6u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008f65b6u);
    s3_instruction(c, 0x008f65b6u, 1u, 0x59ull, 0x0ull);
    {   /* 008f65b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f65b7u, 5u, 0x8ae9ull, 0x0ull);
    goto L_008f6646;  /* 008f65b7 JMP 0x8f6646 */
L_008f65bc: ;
    s3_instruction(c, 0x008f65bcu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008f65bc MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008f65bfu, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 008f65bf MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x008f65c2u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 008f65c2 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x008f65c5u, 3u, 0xc1348dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[0] * 8u);  /* 008f65c5 LEA ESI,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x008f65c8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 008f65c8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008f65cbu, 5u, 0xffb0ca37e8ull, 0x0ull);
    {   /* 008f65cb CALL 0x403007 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f65d0u);
        recomp_call(c, 0x403007u);
    }
    s3_verify_return(c, 0x008f65d0u);
    s3_instruction(c, 0x008f65d0u, 1u, 0x50ull, 0x0ull);
    {   /* 008f65d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f65d1u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 008f65d1 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x008f65d4u, 5u, 0xffb0ca2ee8ull, 0x0ull);
    {   /* 008f65d4 CALL 0x403007 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f65d9u);
        recomp_call(c, 0x403007u);
    }
    s3_verify_return(c, 0x008f65d9u);
    s3_instruction(c, 0x008f65d9u, 1u, 0x50ull, 0x0ull);
    {   /* 008f65d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f65dau, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 008f65da LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x008f65e0u, 5u, 0xffb0ca22e8ull, 0x0ull);
    {   /* 008f65e0 CALL 0x403007 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f65e5u);
        recomp_call(c, 0x403007u);
    }
    s3_verify_return(c, 0x008f65e5u);
    s3_instruction(c, 0x008f65e5u, 1u, 0x50ull, 0x0ull);
    {   /* 008f65e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f65e6u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 008f65e6 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x008f65ecu, 5u, 0xffb0ca16e8ull, 0x0ull);
    {   /* 008f65ec CALL 0x403007 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f65f1u);
        recomp_call(c, 0x403007u);
    }
    s3_verify_return(c, 0x008f65f1u);
    s3_instruction(c, 0x008f65f1u, 1u, 0x50ull, 0x0ull);
    {   /* 008f65f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f65f2u, 1u, 0x56ull, 0x0ull);
    {   /* 008f65f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f65f3u, 6u, 0xaf029c15ffull, 0x0ull);
    {   /* 008f65f3 CALL dword ptr [0xaf029c] */
        uint32_t t_ = rd32(0xaf029cu);
        c->r[4] -= 4; wr32(c->r[4], 0x8f65f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008f65f9u);
    s3_instruction(c, 0x008f65f9u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 008f65f9 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008f65fcu, 2u, 0xcf3bull, 0x0ull);
    {   /* 008f65fc CMP ECX,EDI */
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
    s3_instruction(c, 0x008f65feu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f6607; }  /* 008f65fe JE 0x8f6607 */
    s3_instruction(c, 0x008f6600u, 5u, 0xffb14d26e8ull, 0x0ull);
    {   /* 008f6600 CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6605u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x008f6605u);
    s3_instruction(c, 0x008f6605u, 2u, 0x2ebull, 0x0ull);
    goto L_008f6609;  /* 008f6605 JMP 0x8f6609 */
L_008f6607: ;
    s3_instruction(c, 0x008f6607u, 2u, 0xc033ull, 0x0ull);
    {   /* 008f6607 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008f6609: ;
    s3_instruction(c, 0x008f6609u, 2u, 0xff6aull, 0x0ull);
    {   /* 008f6609 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f660bu, 1u, 0x50ull, 0x0ull);
    {   /* 008f660b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f660cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008f660c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008f660fu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 008f660f MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x008f6612u, 5u, 0xffb1e000e8ull, 0x0ull);
    {   /* 008f6612 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6617u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008f6617u);
    s3_instruction(c, 0x008f6617u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008f6617 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008f661au, 1u, 0x50ull, 0x0ull);
    {   /* 008f661a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f661bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008f661b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008f661eu, 1u, 0x50ull, 0x0ull);
    {   /* 008f661e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f661fu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 008f661f LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x008f6625u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 008f6625 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x008f6629u, 5u, 0xffd8fd8ae8ull, 0x0ull);
    {   /* 008f6629 CALL 0x6863b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f662eu);
        recomp_call(c, 0x6863b8u);
    }
    s3_verify_return(c, 0x008f662eu);
    s3_instruction(c, 0x008f662eu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 008f662e MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008f6631u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6631 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f6633u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 008f6633 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x008f6637u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f6643; }  /* 008f6637 JE 0x8f6643 */
    s3_instruction(c, 0x008f6639u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008f6639 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008f663cu, 1u, 0x50ull, 0x0ull);
    {   /* 008f663c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f663du, 5u, 0xffb326d1e8ull, 0x0ull);
    {   /* 008f663d CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6642u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008f6642u);
    s3_instruction(c, 0x008f6642u, 1u, 0x59ull, 0x0ull);
    {   /* 008f6642 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008f6643: ;
    s3_instruction(c, 0x008f6643u, 3u, 0xe845ffull, 0x0ull);
    {   /* 008f6643 INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
L_008f6646: ;
    s3_instruction(c, 0x008f6646u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008f6646 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008f6649u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6649 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f664bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008f664b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x008f664fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f665b; }  /* 008f664f JE 0x8f665b */
    s3_instruction(c, 0x008f6651u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008f6651 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008f6654u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6654 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6655u, 5u, 0xffb326b9e8ull, 0x0ull);
    {   /* 008f6655 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f665au);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008f665au);
    s3_instruction(c, 0x008f665au, 1u, 0x59ull, 0x0ull);
    {   /* 008f665a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008f665b: ;
    s3_instruction(c, 0x008f665bu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 008f665b LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008f665eu, 1u, 0x50ull, 0x0ull);
    {   /* 008f665e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f665fu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008f665f MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008f6663u, 5u, 0xffb0c2b5e8ull, 0x0ull);
    {   /* 008f6663 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6668u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008f6668u);
    s3_instruction(c, 0x008f6668u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6668 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f666au, 1u, 0x59ull, 0x0ull);
    {   /* 008f666a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f666bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f6673; }  /* 008f666b JGE 0x8f6673 */
    s3_instruction(c, 0x008f666du, 1u, 0x50ull, 0x0ull);
    {   /* 008f666d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f666eu, 5u, 0x169771e8ull, 0x0ull);
    {   /* 008f666e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6673u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f6673u);
L_008f6673: ;
    s3_instruction(c, 0x008f6673u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 008f6673 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x008f6676u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6676 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6677u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008f6677 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008f667bu, 5u, 0xffb0c29de8ull, 0x0ull);
    {   /* 008f667b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6680u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008f6680u);
    s3_instruction(c, 0x008f6680u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6680 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f6682u, 1u, 0x59ull, 0x0ull);
    {   /* 008f6682 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f6683u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f668b; }  /* 008f6683 JGE 0x8f668b */
    s3_instruction(c, 0x008f6685u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6685 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6686u, 5u, 0x169759e8ull, 0x0ull);
    {   /* 008f6686 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f668bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f668bu);
L_008f668b: ;
    s3_instruction(c, 0x008f668bu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 008f668b LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x008f6691u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6691 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6692u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008f6692 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008f6696u, 5u, 0xffb0c282e8ull, 0x0ull);
    {   /* 008f6696 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f669bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008f669bu);
    s3_instruction(c, 0x008f669bu, 2u, 0xc73bull, 0x0ull);
    {   /* 008f669b CMP EAX,EDI */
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
    s3_instruction(c, 0x008f669du, 1u, 0x59ull, 0x0ull);
    {   /* 008f669d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f669eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f66a6; }  /* 008f669e JGE 0x8f66a6 */
    s3_instruction(c, 0x008f66a0u, 1u, 0x50ull, 0x0ull);
    {   /* 008f66a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f66a1u, 5u, 0x16973ee8ull, 0x0ull);
    {   /* 008f66a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f66a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f66a6u);
L_008f66a6: ;
    s3_instruction(c, 0x008f66a6u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 008f66a6 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x008f66acu, 1u, 0x50ull, 0x0ull);
    {   /* 008f66ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f66adu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008f66ad MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008f66b1u, 5u, 0xffb0c267e8ull, 0x0ull);
    {   /* 008f66b1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f66b6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008f66b6u);
    s3_instruction(c, 0x008f66b6u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f66b6 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f66b8u, 1u, 0x59ull, 0x0ull);
    {   /* 008f66b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f66b9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f66c1; }  /* 008f66b9 JGE 0x8f66c1 */
    s3_instruction(c, 0x008f66bbu, 1u, 0x50ull, 0x0ull);
    {   /* 008f66bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f66bcu, 5u, 0x169723e8ull, 0x0ull);
    {   /* 008f66bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f66c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f66c1u);
L_008f66c1: ;
    s3_instruction(c, 0x008f66c1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008f66c1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008f66c4u, 5u, 0xffb0c120e8ull, 0x0ull);
    {   /* 008f66c4 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f66c9u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x008f66c9u);
    s3_instruction(c, 0x008f66c9u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008f66c9 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008f66ccu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008f66cc MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008f66d0u, 5u, 0xffb0c6c5e8ull, 0x0ull);
    {   /* 008f66d0 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x8f66d5u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x008f66d5u);
    s3_instruction(c, 0x008f66d5u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 008f66d5 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008f66d8u, 1u, 0x50ull, 0x0ull);
    {   /* 008f66d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f66d9u, 5u, 0xffb0c23fe8ull, 0x0ull);
    {   /* 008f66d9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f66deu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008f66deu);
    s3_instruction(c, 0x008f66deu, 2u, 0xc73bull, 0x0ull);
    {   /* 008f66de CMP EAX,EDI */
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
    s3_instruction(c, 0x008f66e0u, 1u, 0x59ull, 0x0ull);
    {   /* 008f66e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f66e1u, 6u, 0xfffffc168d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008f62fd; }  /* 008f66e1 JGE 0x8f62fd */
    s3_instruction(c, 0x008f66e7u, 1u, 0x50ull, 0x0ull);
    {   /* 008f66e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f66e8u, 5u, 0x1696f7e8ull, 0x0ull);
    {   /* 008f66e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f66edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f66edu);
    s3_instruction(c, 0x008f66edu, 5u, 0xfffffc0be9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008f62fd;  /* 008f66ed JMP 0x8f62fd */
L_008f66f2: ;
    s3_instruction(c, 0x008f66f2u, 3u, 0xe3458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe3u);  /* 008f66f2 LEA EAX,dword ptr [EBP + -0x1d] */
    s3_instruction(c, 0x008f66f5u, 1u, 0x50ull, 0x0ull);
    {   /* 008f66f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f66f6u, 1u, 0x57ull, 0x0ull);
    {   /* 008f66f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f66f7u, 3u, 0xe875ffull, 0x0ull);
    {   /* 008f66f7 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f66fau, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 008f66fa LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x008f66fdu, 5u, 0x1b9ee8ull, 0x0ull);
    {   /* 008f66fd CALL 0x8f82a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6702u);
        CALL_FN(008f82a0);
    }
    s3_verify_return(c, 0x008f6702u);
    s3_instruction(c, 0x008f6702u, 3u, 0xc07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[7]));  /* 008f6702 MOV dword ptr [EBP + -0x40],EDI */
    s3_instruction(c, 0x008f6705u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008f6705 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008f6708u, 5u, 0xe8268ull, 0x0ull);
    {   /* 008f6708 PUSH 0xe82 */
        uint32_t v_ = 0xe82u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f670du, 1u, 0x50ull, 0x0ull);
    {   /* 008f670d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f670eu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 008f670e MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x008f6712u, 5u, 0xffea80eee8ull, 0x0ull);
    {   /* 008f6712 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6717u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008f6717u);
    s3_instruction(c, 0x008f6717u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f6717 MOV ECX,EAX */
    s3_instruction(c, 0x008f6719u, 5u, 0xffb0fb58e8ull, 0x0ull);
    {   /* 008f6719 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f671eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008f671eu);
    s3_instruction(c, 0x008f671eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008f671e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008f6720u, 3u, 0x875ffull, 0x0ull);
    {   /* 008f6720 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6723u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008f6723 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008f6727u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6727 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6728u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008f6728 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008f672bu, 1u, 0x50ull, 0x0ull);
    {   /* 008f672b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f672cu, 5u, 0xffb200f0e8ull, 0x0ull);
    {   /* 008f672c CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6731u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x008f6731u);
    s3_instruction(c, 0x008f6731u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 008f6731 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008f6734u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008f6734 ADD ESP,0xc */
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
    s3_instruction(c, 0x008f6737u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6737 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f6739u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 008f6739 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x008f673du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f6749; }  /* 008f673d JE 0x8f6749 */
    s3_instruction(c, 0x008f673fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008f673f ADD EAX,-0xc */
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
    s3_instruction(c, 0x008f6742u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6742 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6743u, 5u, 0xffb0cc5fe8ull, 0x0ull);
    {   /* 008f6743 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6748u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008f6748u);
    s3_instruction(c, 0x008f6748u, 1u, 0x59ull, 0x0ull);
    {   /* 008f6748 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008f6749: ;
    s3_instruction(c, 0x008f6749u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 008f6749 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x008f674eu, 1u, 0x56ull, 0x0ull);
    {   /* 008f674e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f674fu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 008f674f LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x008f6755u, 5u, 0xffb0c82be8ull, 0x0ull);
    {   /* 008f6755 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f675au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008f675au);
    s3_instruction(c, 0x008f675au, 1u, 0x56ull, 0x0ull);
    {   /* 008f675a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f675bu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 008f675b LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x008f6761u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 008f6761 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x008f6765u, 5u, 0xffb0c81be8ull, 0x0ull);
    {   /* 008f6765 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f676au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008f676au);
    s3_instruction(c, 0x008f676au, 1u, 0x57ull, 0x0ull);
    {   /* 008f676a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f676bu, 1u, 0x57ull, 0x0ull);
    {   /* 008f676b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f676cu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 008f676c LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x008f6772u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6772 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6773u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 008f6773 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x008f6779u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6779 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f677au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008f677a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008f677du, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 008f677d MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x008f6781u, 5u, 0xffb1df06e8ull, 0x0ull);
    {   /* 008f6781 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6786u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x008f6786u);
    s3_instruction(c, 0x008f6786u, 1u, 0x51ull, 0x0ull);
    {   /* 008f6786 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6787u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008f6787 MOV ECX,ESP */
    s3_instruction(c, 0x008f6789u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008f6789 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008f678cu, 1u, 0x50ull, 0x0ull);
    {   /* 008f678c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f678du, 5u, 0xffb0cbf0e8ull, 0x0ull);
    {   /* 008f678d CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6792u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x008f6792u);
    s3_instruction(c, 0x008f6792u, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 008f6792 LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x008f6798u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6798 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6799u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 008f6799 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x008f679du, 5u, 0xffb0fcd0e8ull, 0x0ull);
    {   /* 008f679d CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f67a2u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x008f67a2u);
    s3_instruction(c, 0x008f67a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f67a2 MOV ECX,EAX */
    s3_instruction(c, 0x008f67a4u, 5u, 0xffb0bed7e8ull, 0x0ull);
    {   /* 008f67a4 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f67a9u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x008f67a9u);
    s3_instruction(c, 0x008f67a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f67a9 MOV ECX,EAX */
    s3_instruction(c, 0x008f67abu, 5u, 0xffb0d2e3e8ull, 0x0ull);
    {   /* 008f67ab CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f67b0u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x008f67b0u);
    s3_instruction(c, 0x008f67b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f67b0 MOV ECX,EAX */
    s3_instruction(c, 0x008f67b2u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 008f67b2 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x008f67b6u, 5u, 0xffb0caf7e8ull, 0x0ull);
    {   /* 008f67b6 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f67bbu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008f67bbu);
    s3_instruction(c, 0x008f67bbu, 2u, 0xc73bull, 0x0ull);
    {   /* 008f67bb CMP EAX,EDI */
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
    s3_instruction(c, 0x008f67bdu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 008f67bd MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x008f67c0u, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 008f67c0 MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x008f67c3u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f67e2; }  /* 008f67c3 JE 0x8f67e2 */
    s3_instruction(c, 0x008f67c5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008f67c5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008f67c8u, 1u, 0x50ull, 0x0ull);
    {   /* 008f67c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f67c9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008f67c9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008f67ccu, 5u, 0xffb0eadce8ull, 0x0ull);
    {   /* 008f67cc CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8f67d1u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x008f67d1u);
    s3_instruction(c, 0x008f67d1u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f67d1 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f67d3u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f67e2; }  /* 008f67d3 JGE 0x8f67e2 */
    s3_instruction(c, 0x008f67d5u, 5u, 0x800040023dull, 0x0ull);
    {   /* 008f67d5 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008f67dau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f67e2; }  /* 008f67da JE 0x8f67e2 */
    s3_instruction(c, 0x008f67dcu, 1u, 0x50ull, 0x0ull);
    {   /* 008f67dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f67ddu, 5u, 0x169602e8ull, 0x0ull);
    {   /* 008f67dd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f67e2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f67e2u);
L_008f67e2: ;
    s3_instruction(c, 0x008f67e2u, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 008f67e2 LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x008f67e8u, 1u, 0x50ull, 0x0ull);
    {   /* 008f67e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f67e9u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 008f67e9 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x008f67edu, 5u, 0xffb0c12be8ull, 0x0ull);
    {   /* 008f67ed CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f67f2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008f67f2u);
    s3_instruction(c, 0x008f67f2u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f67f2 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f67f4u, 1u, 0x59ull, 0x0ull);
    {   /* 008f67f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f67f5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f67fd; }  /* 008f67f5 JGE 0x8f67fd */
    s3_instruction(c, 0x008f67f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008f67f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f67f8u, 5u, 0x1695e7e8ull, 0x0ull);
    {   /* 008f67f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f67fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f67fdu);
L_008f67fd: ;
    s3_instruction(c, 0x008f67fdu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 008f67fd LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x008f6803u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6803 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6804u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 008f6804 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x008f6808u, 5u, 0xffb0c110e8ull, 0x0ull);
    {   /* 008f6808 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f680du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008f680du);
    s3_instruction(c, 0x008f680du, 2u, 0xc73bull, 0x0ull);
    {   /* 008f680d CMP EAX,EDI */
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
    s3_instruction(c, 0x008f680fu, 1u, 0x59ull, 0x0ull);
    {   /* 008f680f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f6810u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f6818; }  /* 008f6810 JGE 0x8f6818 */
    s3_instruction(c, 0x008f6812u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6812 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6813u, 5u, 0x1695cce8ull, 0x0ull);
    {   /* 008f6813 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6818u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f6818u);
L_008f6818: ;
    s3_instruction(c, 0x008f6818u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 008f6818 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x008f681eu, 1u, 0x50ull, 0x0ull);
    {   /* 008f681e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f681fu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 008f681f MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x008f6823u, 5u, 0xffb0c0f5e8ull, 0x0ull);
    {   /* 008f6823 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6828u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008f6828u);
    s3_instruction(c, 0x008f6828u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6828 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f682au, 1u, 0x59ull, 0x0ull);
    {   /* 008f682a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f682bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f6833; }  /* 008f682b JGE 0x8f6833 */
    s3_instruction(c, 0x008f682du, 1u, 0x50ull, 0x0ull);
    {   /* 008f682d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f682eu, 5u, 0x1695b1e8ull, 0x0ull);
    {   /* 008f682e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6833u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f6833u);
L_008f6833: ;
    s3_instruction(c, 0x008f6833u, 3u, 0xd07d39ull, 0x0ull);
    {   /* 008f6833 CMP dword ptr [EBP + -0x30],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x008f6836u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008f6842; }  /* 008f6836 JNE 0x8f6842 */
    s3_instruction(c, 0x008f6838u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008f6838 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f683du, 5u, 0x1695a2e8ull, 0x0ull);
    {   /* 008f683d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6842u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f6842u);
L_008f6842: ;
    s3_instruction(c, 0x008f6842u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 008f6842 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008f6845u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008f6845 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f6848u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6848 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6849u, 5u, 0xffb0d1a3e8ull, 0x0ull);
    {   /* 008f6849 CALL 0x4039f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f684eu);
        recomp_call(c, 0x4039f1u);
    }
    s3_verify_return(c, 0x008f684eu);
    s3_instruction(c, 0x008f684eu, 1u, 0x50ull, 0x0ull);
    {   /* 008f684e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f684fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008f684f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008f6852u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 008f6852 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x008f6856u, 5u, 0xffb0eab2e8ull, 0x0ull);
    {   /* 008f6856 CALL 0x40530d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f685bu);
        recomp_call(c, 0x40530du);
    }
    s3_verify_return(c, 0x008f685bu);
    s3_instruction(c, 0x008f685bu, 2u, 0xc73bull, 0x0ull);
    {   /* 008f685b CMP EAX,EDI */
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
    s3_instruction(c, 0x008f685du, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f686c; }  /* 008f685d JGE 0x8f686c */
    s3_instruction(c, 0x008f685fu, 5u, 0x800040023dull, 0x0ull);
    {   /* 008f685f CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008f6864u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f686c; }  /* 008f6864 JE 0x8f686c */
    s3_instruction(c, 0x008f6866u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6867u, 5u, 0x169578e8ull, 0x0ull);
    {   /* 008f6867 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f686cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f686cu);
L_008f686c: ;
    s3_instruction(c, 0x008f686cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008f686c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f686fu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 008f686f MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x008f6873u, 5u, 0xffb0bf39e8ull, 0x0ull);
    {   /* 008f6873 CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6878u);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x008f6878u);
    s3_instruction(c, 0x008f6878u, 3u, 0xbc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[7]));  /* 008f6878 MOV dword ptr [EBP + -0x44],EDI */
L_008f687b: ;
    s3_instruction(c, 0x008f687bu, 3u, 0xd87d39ull, 0x0ull);
    {   /* 008f687b CMP dword ptr [EBP + -0x28],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x008f687eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008f688a; }  /* 008f687e JNE 0x8f688a */
    s3_instruction(c, 0x008f6880u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008f6880 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6885u, 5u, 0x16955ae8ull, 0x0ull);
    {   /* 008f6885 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f688au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f688au);
L_008f688a: ;
    s3_instruction(c, 0x008f688au, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 008f688a MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008f688du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008f688d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008f688fu, 3u, 0xbc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 008f688f LEA EDX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008f6892u, 1u, 0x52ull, 0x0ull);
    {   /* 008f6892 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6893u, 3u, 0x88558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff88u);  /* 008f6893 LEA EDX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008f6896u, 1u, 0x52ull, 0x0ull);
    {   /* 008f6896 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6897u, 2u, 0x16aull, 0x0ull);
    {   /* 008f6897 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6899u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6899 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f689au, 3u, 0xc51ffull, 0x0ull);
    {   /* 008f689a CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x8f689du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008f689du);
    s3_instruction(c, 0x008f689du, 2u, 0xc085ull, 0x0ull);
    {   /* 008f689d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f689fu, 6u, 0x31e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008f6bc3; }  /* 008f689f JNE 0x8f6bc3 */
    s3_instruction(c, 0x008f68a5u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 008f68a5 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008f68a8u, 1u, 0x50ull, 0x0ull);
    {   /* 008f68a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f68a9u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008f68a9 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f68acu, 1u, 0x50ull, 0x0ull);
    {   /* 008f68ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f68adu, 5u, 0xffb0fbc6e8ull, 0x0ull);
    {   /* 008f68ad CALL 0x406478 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f68b2u);
        recomp_call(c, 0x406478u);
    }
    s3_verify_return(c, 0x008f68b2u);
    s3_instruction(c, 0x008f68b2u, 1u, 0x59ull, 0x0ull);
    {   /* 008f68b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f68b3u, 1u, 0x59ull, 0x0ull);
    {   /* 008f68b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f68b4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008f68b4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f68b7u, 2u, 0xcf3bull, 0x0ull);
    {   /* 008f68b7 CMP ECX,EDI */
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
    s3_instruction(c, 0x008f68b9u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 008f68b9 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x008f68bdu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f68c6; }  /* 008f68bd JE 0x8f68c6 */
    s3_instruction(c, 0x008f68bfu, 5u, 0xffb14a67e8ull, 0x0ull);
    {   /* 008f68bf CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x8f68c4u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x008f68c4u);
    s3_instruction(c, 0x008f68c4u, 2u, 0x2ebull, 0x0ull);
    goto L_008f68c8;  /* 008f68c4 JMP 0x8f68c8 */
L_008f68c6: ;
    s3_instruction(c, 0x008f68c6u, 2u, 0xc033ull, 0x0ull);
    {   /* 008f68c6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008f68c8: ;
    s3_instruction(c, 0x008f68c8u, 3u, 0xffce83ull, 0x0ull);
    {   /* 008f68c8 OR ESI,0xffffffff */
        uint32_t r_ = (c->r[6] | 0xffffffffu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f68cbu, 1u, 0x56ull, 0x0ull);
    {   /* 008f68cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f68ccu, 1u, 0x50ull, 0x0ull);
    {   /* 008f68cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f68cdu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008f68cd LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008f68d0u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 008f68d0 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x008f68d3u, 5u, 0xffb1dd3fe8ull, 0x0ull);
    {   /* 008f68d3 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f68d8u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008f68d8u);
    s3_instruction(c, 0x008f68d8u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008f68d8 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008f68dbu, 1u, 0x50ull, 0x0ull);
    {   /* 008f68db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f68dcu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008f68dc LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008f68dfu, 1u, 0x50ull, 0x0ull);
    {   /* 008f68df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f68e0u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 008f68e0 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x008f68e6u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 008f68e6 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x008f68eau, 5u, 0xffd8fa79e8ull, 0x0ull);
    {   /* 008f68ea CALL 0x686368 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f68efu);
        recomp_call(c, 0x686368u);
    }
    s3_verify_return(c, 0x008f68efu);
    s3_instruction(c, 0x008f68efu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008f68ef MOV EBX,EAX */
    s3_instruction(c, 0x008f68f1u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 008f68f1 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008f68f4u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 008f68f4 NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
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
    s3_instruction(c, 0x008f68f6u, 2u, 0xdb1aull, 0x0ull);
    {   /* 008f68f6 SBB BL,BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f68f8u, 2u, 0xc3feull, 0x0ull);
    {   /* 008f68f8 INC BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f68fau, 2u, 0xc73bull, 0x0ull);
    {   /* 008f68fa CMP EAX,EDI */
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
    s3_instruction(c, 0x008f68fcu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 008f68fc MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x008f6900u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f690c; }  /* 008f6900 JE 0x8f690c */
    s3_instruction(c, 0x008f6902u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008f6902 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008f6905u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6905 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6906u, 5u, 0xffb32408e8ull, 0x0ull);
    {   /* 008f6906 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f690bu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008f690bu);
    s3_instruction(c, 0x008f690bu, 1u, 0x59ull, 0x0ull);
    {   /* 008f690b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008f690c: ;
    s3_instruction(c, 0x008f690cu, 2u, 0xdb84ull, 0x0ull);
    {   /* 008f690c TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f690eu, 6u, 0x286850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008f6b9a; }  /* 008f690e JNE 0x8f6b9a */
    s3_instruction(c, 0x008f6914u, 1u, 0x57ull, 0x0ull);
    {   /* 008f6914 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6915u, 1u, 0x57ull, 0x0ull);
    {   /* 008f6915 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6916u, 1u, 0x51ull, 0x0ull);
    {   /* 008f6916 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6917u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008f6917 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f691au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008f691a MOV ECX,ESP */
    s3_instruction(c, 0x008f691cu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008f691c MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008f691fu, 1u, 0x50ull, 0x0ull);
    {   /* 008f691f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6920u, 5u, 0xffb0e8ebe8ull, 0x0ull);
    {   /* 008f6920 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6925u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x008f6925u);
    s3_instruction(c, 0x008f6925u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 008f6925 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x008f692bu, 1u, 0x50ull, 0x0ull);
    {   /* 008f692b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f692cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008f692c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008f692fu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 008f692f MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x008f6933u, 5u, 0xffb0bd03e8ull, 0x0ull);
    {   /* 008f6933 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6938u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x008f6938u);
    s3_instruction(c, 0x008f6938u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f6938 MOV ECX,EAX */
    s3_instruction(c, 0x008f693au, 5u, 0xffb0cff6e8ull, 0x0ull);
    {   /* 008f693a CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f693fu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x008f693fu);
    s3_instruction(c, 0x008f693fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f693f MOV ECX,EAX */
    s3_instruction(c, 0x008f6941u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 008f6941 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x008f6945u, 5u, 0xffb0c968e8ull, 0x0ull);
    {   /* 008f6945 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f694au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008f694au);
    s3_instruction(c, 0x008f694au, 2u, 0xc73bull, 0x0ull);
    {   /* 008f694a CMP EAX,EDI */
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
    s3_instruction(c, 0x008f694cu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008f694c MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008f694fu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 008f694f MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x008f6952u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f6971; }  /* 008f6952 JE 0x8f6971 */
    s3_instruction(c, 0x008f6954u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008f6954 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008f6957u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6957 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6958u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008f6958 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008f695bu, 5u, 0xffb0e94de8ull, 0x0ull);
    {   /* 008f695b CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6960u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x008f6960u);
    s3_instruction(c, 0x008f6960u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6960 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f6962u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f6971; }  /* 008f6962 JGE 0x8f6971 */
    s3_instruction(c, 0x008f6964u, 5u, 0x800040023dull, 0x0ull);
    {   /* 008f6964 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008f6969u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f6971; }  /* 008f6969 JE 0x8f6971 */
    s3_instruction(c, 0x008f696bu, 1u, 0x50ull, 0x0ull);
    {   /* 008f696b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f696cu, 5u, 0x169473e8ull, 0x0ull);
    {   /* 008f696c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6971u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f6971u);
L_008f6971: ;
    s3_instruction(c, 0x008f6971u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 008f6971 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x008f6977u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6977 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6978u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 008f6978 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x008f697cu, 5u, 0xffb0bf9ce8ull, 0x0ull);
    {   /* 008f697c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6981u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008f6981u);
    s3_instruction(c, 0x008f6981u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6981 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f6983u, 1u, 0x59ull, 0x0ull);
    {   /* 008f6983 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f6984u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f698c; }  /* 008f6984 JGE 0x8f698c */
    s3_instruction(c, 0x008f6986u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6986 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6987u, 5u, 0x169458e8ull, 0x0ull);
    {   /* 008f6987 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f698cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f698cu);
L_008f698c: ;
    s3_instruction(c, 0x008f698cu, 1u, 0x51ull, 0x0ull);
    {   /* 008f698c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f698du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008f698d MOV EAX,ESP */
    s3_instruction(c, 0x008f698fu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008f698f MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008f6992u, 5u, 0x15c868ull, 0x0ull);
    {   /* 008f6992 PUSH 0x15c8 */
        uint32_t v_ = 0x15c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6997u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6997 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6998u, 5u, 0xffea7e68e8ull, 0x0ull);
    {   /* 008f6998 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f699du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008f699du);
    s3_instruction(c, 0x008f699du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f699d MOV ECX,EAX */
    s3_instruction(c, 0x008f699fu, 5u, 0xffb0f8eee8ull, 0x0ull);
    {   /* 008f699f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f69a4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008f69a4u);
    s3_instruction(c, 0x008f69a4u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 008f69a4 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008f69a7u, 1u, 0x50ull, 0x0ull);
    {   /* 008f69a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f69a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008f69a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008f69abu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 008f69ab MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x008f69afu, 5u, 0xffb0bc87e8ull, 0x0ull);
    {   /* 008f69af CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x8f69b4u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x008f69b4u);
    s3_instruction(c, 0x008f69b4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f69b4 MOV ECX,EAX */
    s3_instruction(c, 0x008f69b6u, 5u, 0xffb0cf7ae8ull, 0x0ull);
    {   /* 008f69b6 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f69bbu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x008f69bbu);
    s3_instruction(c, 0x008f69bbu, 1u, 0x51ull, 0x0ull);
    {   /* 008f69bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f69bcu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008f69bc MOV EAX,ESP */
    s3_instruction(c, 0x008f69beu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008f69be MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008f69c1u, 5u, 0x5a668ull, 0x0ull);
    {   /* 008f69c1 PUSH 0x5a6 */
        uint32_t v_ = 0x5a6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f69c6u, 1u, 0x50ull, 0x0ull);
    {   /* 008f69c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f69c7u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 008f69c7 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x008f69cbu, 5u, 0xffea7e35e8ull, 0x0ull);
    {   /* 008f69cb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f69d0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008f69d0u);
    s3_instruction(c, 0x008f69d0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f69d0 MOV ECX,EAX */
    s3_instruction(c, 0x008f69d2u, 5u, 0xffb0f8bbe8ull, 0x0ull);
    {   /* 008f69d2 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f69d7u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008f69d7u);
    s3_instruction(c, 0x008f69d7u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 008f69d7 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x008f69dau, 1u, 0x50ull, 0x0ull);
    {   /* 008f69da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f69dbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008f69db LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008f69deu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 008f69de MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x008f69e2u, 5u, 0xffb0bc54e8ull, 0x0ull);
    {   /* 008f69e2 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x8f69e7u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x008f69e7u);
    s3_instruction(c, 0x008f69e7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f69e7 MOV ECX,EAX */
    s3_instruction(c, 0x008f69e9u, 5u, 0xffb0cf47e8ull, 0x0ull);
    {   /* 008f69e9 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f69eeu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x008f69eeu);
    s3_instruction(c, 0x008f69eeu, 5u, 0x8a87d8366ull, 0x0ull);
    {   /* 008f69ee CMP word ptr [EBP + -0x58],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffa8u);
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f69f3u, 3u, 0xb0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffb0u));  /* 008f69f3 MOV EDX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008f69f6u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 008f69f6 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x008f69fau, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f6a01; }  /* 008f69fa JE 0x8f6a01 */
    s3_instruction(c, 0x008f69fcu, 5u, 0xaf0e08baull, 0x0ull);
    c->r[2] = 0xaf0e08u;  /* 008f69fc MOV EDX,0xaf0e08 */
L_008f6a01: ;
    s3_instruction(c, 0x008f6a01u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008f6a01 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008f6a04u, 3u, 0x845d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffff84u));  /* 008f6a04 MOV EBX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x008f6a07u, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 008f6a07 MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x008f6a0au, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 008f6a0a LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x008f6a0du, 1u, 0x56ull, 0x0ull);
    {   /* 008f6a0d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6a0eu, 4u, 0x10c14c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 8u + 0x10u);  /* 008f6a0e LEA ECX,dword ptr [ECX + EAX*0x8 + 0x10] */
    s3_instruction(c, 0x008f6a12u, 1u, 0x52ull, 0x0ull);
    {   /* 008f6a12 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6a13u, 5u, 0xffb711dde8ull, 0x0ull);
    {   /* 008f6a13 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6a18u);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x008f6a18u);
    s3_instruction(c, 0x008f6a18u, 5u, 0x8987d8366ull, 0x0ull);
    {   /* 008f6a18 CMP word ptr [EBP + -0x68],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffff98u);
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f6a1du, 3u, 0xa0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffa0u));  /* 008f6a1d MOV EDX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008f6a20u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f6a27; }  /* 008f6a20 JE 0x8f6a27 */
    s3_instruction(c, 0x008f6a22u, 5u, 0xaf0e08baull, 0x0ull);
    c->r[2] = 0xaf0e08u;  /* 008f6a22 MOV EDX,0xaf0e08 */
L_008f6a27: ;
    s3_instruction(c, 0x008f6a27u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008f6a27 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008f6a2au, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 008f6a2a MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x008f6a2du, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 008f6a2d LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x008f6a30u, 1u, 0x56ull, 0x0ull);
    {   /* 008f6a30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6a31u, 4u, 0x14c14c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 8u + 0x14u);  /* 008f6a31 LEA ECX,dword ptr [ECX + EAX*0x8 + 0x14] */
    s3_instruction(c, 0x008f6a35u, 1u, 0x52ull, 0x0ull);
    {   /* 008f6a35 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6a36u, 5u, 0xffb711bae8ull, 0x0ull);
    {   /* 008f6a36 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6a3bu);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x008f6a3bu);
    s3_instruction(c, 0x008f6a3bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008f6a3b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f6a3eu, 2u, 0xcf3bull, 0x0ull);
    {   /* 008f6a3e CMP ECX,EDI */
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
    s3_instruction(c, 0x008f6a40u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f6a49; }  /* 008f6a40 JE 0x8f6a49 */
    s3_instruction(c, 0x008f6a42u, 5u, 0xffb148e4e8ull, 0x0ull);
    {   /* 008f6a42 CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6a47u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x008f6a47u);
    s3_instruction(c, 0x008f6a47u, 2u, 0x2ebull, 0x0ull);
    goto L_008f6a4b;  /* 008f6a47 JMP 0x8f6a4b */
L_008f6a49: ;
    s3_instruction(c, 0x008f6a49u, 2u, 0xc033ull, 0x0ull);
    {   /* 008f6a49 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008f6a4b: ;
    s3_instruction(c, 0x008f6a4bu, 1u, 0x56ull, 0x0ull);
    {   /* 008f6a4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6a4cu, 1u, 0x50ull, 0x0ull);
    {   /* 008f6a4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6a4du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008f6a4d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008f6a50u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 008f6a50 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x008f6a53u, 5u, 0xffb1dbbfe8ull, 0x0ull);
    {   /* 008f6a53 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6a58u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008f6a58u);
    s3_instruction(c, 0x008f6a58u, 5u, 0xb3bce068ull, 0x0ull);
    {   /* 008f6a58 PUSH 0xb3bce0 */
        uint32_t v_ = 0xb3bce0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6a5du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 008f6a5d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008f6a60u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6a60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6a61u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008f6a61 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008f6a64u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 008f6a64 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x008f6a68u, 5u, 0xffb85eeae8ull, 0x0ull);
    {   /* 008f6a68 CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6a6du);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x008f6a6du);
    s3_instruction(c, 0x008f6a6du, 1u, 0x50ull, 0x0ull);
    {   /* 008f6a6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6a6eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008f6a6e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008f6a71u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 008f6a71 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x008f6a75u, 5u, 0xffb2174fe8ull, 0x0ull);
    {   /* 008f6a75 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6a7au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008f6a7au);
    s3_instruction(c, 0x008f6a7au, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 008f6a7a MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008f6a7du, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6a7d CMP EAX,EDI */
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
    s3_instruction(c, 0x008f6a7fu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 008f6a7f MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x008f6a83u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f6a8f; }  /* 008f6a83 JE 0x8f6a8f */
    s3_instruction(c, 0x008f6a85u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008f6a85 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008f6a88u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6a88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6a89u, 5u, 0xffb32285e8ull, 0x0ull);
    {   /* 008f6a89 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6a8eu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008f6a8eu);
    s3_instruction(c, 0x008f6a8eu, 1u, 0x59ull, 0x0ull);
    {   /* 008f6a8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008f6a8f: ;
    s3_instruction(c, 0x008f6a8fu, 1u, 0x57ull, 0x0ull);
    {   /* 008f6a8f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6a90u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008f6a90 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008f6a93u, 3u, 0x8c383ull, 0x0ull);
    {   /* 008f6a93 ADD EBX,0x8 */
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
    s3_instruction(c, 0x008f6a96u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6a96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6a97u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008f6a97 MOV ECX,EBX */
    s3_instruction(c, 0x008f6a99u, 5u, 0x1916e8ull, 0x0ull);
    {   /* 008f6a99 CALL 0x8f83b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6a9eu);
        CALL_FN(008f83b4);
    }
    s3_verify_return(c, 0x008f6a9eu);
    s3_instruction(c, 0x008f6a9eu, 2u, 0xc085ull, 0x0ull);
    {   /* 008f6a9e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f6aa0u, 2u, 0x5275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008f6af4; }  /* 008f6aa0 JNE 0x8f6af4 */
    s3_instruction(c, 0x008f6aa2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008f6aa2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008f6aa5u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6aa5 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f6aa7u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 008f6aa7 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x008f6aabu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f6ab7; }  /* 008f6aab JE 0x8f6ab7 */
    s3_instruction(c, 0x008f6aadu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008f6aad ADD EAX,-0xc */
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
    s3_instruction(c, 0x008f6ab0u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6ab0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6ab1u, 5u, 0xffb3225de8ull, 0x0ull);
    {   /* 008f6ab1 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6ab6u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008f6ab6u);
    s3_instruction(c, 0x008f6ab6u, 1u, 0x59ull, 0x0ull);
    {   /* 008f6ab6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008f6ab7: ;
    s3_instruction(c, 0x008f6ab7u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 008f6ab7 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x008f6abau, 1u, 0x50ull, 0x0ull);
    {   /* 008f6aba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6abbu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 008f6abb MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x008f6abfu, 5u, 0xffb0be59e8ull, 0x0ull);
    {   /* 008f6abf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6ac4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008f6ac4u);
    s3_instruction(c, 0x008f6ac4u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6ac4 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f6ac6u, 1u, 0x59ull, 0x0ull);
    {   /* 008f6ac6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f6ac7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f6acf; }  /* 008f6ac7 JGE 0x8f6acf */
    s3_instruction(c, 0x008f6ac9u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6ac9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6acau, 5u, 0x169315e8ull, 0x0ull);
    {   /* 008f6aca CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6acfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f6acfu);
L_008f6acf: ;
    s3_instruction(c, 0x008f6acfu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 008f6acf LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008f6ad2u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6ad2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6ad3u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 008f6ad3 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x008f6ad7u, 5u, 0xffb0be41e8ull, 0x0ull);
    {   /* 008f6ad7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6adcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008f6adcu);
    s3_instruction(c, 0x008f6adcu, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6adc CMP EAX,EDI */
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
    s3_instruction(c, 0x008f6adeu, 1u, 0x59ull, 0x0ull);
    {   /* 008f6ade POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f6adfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f6ae7; }  /* 008f6adf JGE 0x8f6ae7 */
    s3_instruction(c, 0x008f6ae1u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6ae1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6ae2u, 5u, 0x1692fde8ull, 0x0ull);
    {   /* 008f6ae2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6ae7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f6ae7u);
L_008f6ae7: ;
    s3_instruction(c, 0x008f6ae7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008f6ae7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008f6aeau, 5u, 0xffb0bcfae8ull, 0x0ull);
    {   /* 008f6aea CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6aefu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x008f6aefu);
    s3_instruction(c, 0x008f6aefu, 5u, 0xa6e9ull, 0x0ull);
    goto L_008f6b9a;  /* 008f6aef JMP 0x8f6b9a */
L_008f6af4: ;
    s3_instruction(c, 0x008f6af4u, 5u, 0x8a87d8366ull, 0x0ull);
    {   /* 008f6af4 CMP word ptr [EBP + -0x58],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffa8u);
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f6af9u, 3u, 0xb0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffb0u));  /* 008f6af9 MOV ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008f6afcu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f6b03; }  /* 008f6afc JE 0x8f6b03 */
    s3_instruction(c, 0x008f6afeu, 5u, 0xaf0e08beull, 0x0ull);
    c->r[6] = 0xaf0e08u;  /* 008f6afe MOV ESI,0xaf0e08 */
L_008f6b03: ;
    s3_instruction(c, 0x008f6b03u, 1u, 0x57ull, 0x0ull);
    {   /* 008f6b03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6b04u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008f6b04 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008f6b07u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6b07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6b08u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008f6b08 MOV ECX,EBX */
    s3_instruction(c, 0x008f6b0au, 5u, 0x172ce8ull, 0x0ull);
    {   /* 008f6b0a CALL 0x8f823b */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6b0fu);
        CALL_FN(008f823b);
    }
    s3_verify_return(c, 0x008f6b0fu);
    s3_instruction(c, 0x008f6b0fu, 3u, 0x10c083ull, 0x0ull);
    {   /* 008f6b0f ADD EAX,0x10 */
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
    s3_instruction(c, 0x008f6b12u, 2u, 0xff6aull, 0x0ull);
    {   /* 008f6b12 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6b14u, 1u, 0x56ull, 0x0ull);
    {   /* 008f6b14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6b15u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f6b15 MOV ECX,EAX */
    s3_instruction(c, 0x008f6b17u, 5u, 0xffb710d9e8ull, 0x0ull);
    {   /* 008f6b17 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6b1cu);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x008f6b1cu);
    s3_instruction(c, 0x008f6b1cu, 5u, 0x8987d8366ull, 0x0ull);
    {   /* 008f6b1c CMP word ptr [EBP + -0x68],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffff98u);
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f6b21u, 3u, 0xa0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffa0u));  /* 008f6b21 MOV ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008f6b24u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f6b2b; }  /* 008f6b24 JE 0x8f6b2b */
    s3_instruction(c, 0x008f6b26u, 5u, 0xaf0e08beull, 0x0ull);
    c->r[6] = 0xaf0e08u;  /* 008f6b26 MOV ESI,0xaf0e08 */
L_008f6b2b: ;
    s3_instruction(c, 0x008f6b2bu, 1u, 0x57ull, 0x0ull);
    {   /* 008f6b2b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6b2cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008f6b2c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008f6b2fu, 1u, 0x50ull, 0x0ull);
    {   /* 008f6b2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6b30u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008f6b30 MOV ECX,EBX */
    s3_instruction(c, 0x008f6b32u, 5u, 0x1704e8ull, 0x0ull);
    {   /* 008f6b32 CALL 0x8f823b */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6b37u);
        CALL_FN(008f823b);
    }
    s3_verify_return(c, 0x008f6b37u);
    s3_instruction(c, 0x008f6b37u, 3u, 0x14c083ull, 0x0ull);
    {   /* 008f6b37 ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x008f6b3au, 2u, 0xff6aull, 0x0ull);
    {   /* 008f6b3a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6b3cu, 1u, 0x56ull, 0x0ull);
    {   /* 008f6b3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6b3du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f6b3d MOV ECX,EAX */
    s3_instruction(c, 0x008f6b3fu, 5u, 0xffb710b1e8ull, 0x0ull);
    {   /* 008f6b3f CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6b44u);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x008f6b44u);
    s3_instruction(c, 0x008f6b44u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008f6b44 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008f6b47u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6b47 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f6b49u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 008f6b49 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x008f6b4du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f6b59; }  /* 008f6b4d JE 0x8f6b59 */
    s3_instruction(c, 0x008f6b4fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008f6b4f ADD EAX,-0xc */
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
    s3_instruction(c, 0x008f6b52u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6b52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6b53u, 5u, 0xffb321bbe8ull, 0x0ull);
    {   /* 008f6b53 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6b58u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008f6b58u);
    s3_instruction(c, 0x008f6b58u, 1u, 0x59ull, 0x0ull);
    {   /* 008f6b58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008f6b59: ;
    s3_instruction(c, 0x008f6b59u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 008f6b59 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x008f6b5cu, 1u, 0x50ull, 0x0ull);
    {   /* 008f6b5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6b5du, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 008f6b5d MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x008f6b61u, 5u, 0xffb0bdb7e8ull, 0x0ull);
    {   /* 008f6b61 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6b66u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008f6b66u);
    s3_instruction(c, 0x008f6b66u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6b66 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f6b68u, 1u, 0x59ull, 0x0ull);
    {   /* 008f6b68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f6b69u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f6b71; }  /* 008f6b69 JGE 0x8f6b71 */
    s3_instruction(c, 0x008f6b6bu, 1u, 0x50ull, 0x0ull);
    {   /* 008f6b6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6b6cu, 5u, 0x169273e8ull, 0x0ull);
    {   /* 008f6b6c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6b71u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f6b71u);
L_008f6b71: ;
    s3_instruction(c, 0x008f6b71u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 008f6b71 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008f6b74u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6b74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6b75u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 008f6b75 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x008f6b79u, 5u, 0xffb0bd9fe8ull, 0x0ull);
    {   /* 008f6b79 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6b7eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008f6b7eu);
    s3_instruction(c, 0x008f6b7eu, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6b7e CMP EAX,EDI */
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
    s3_instruction(c, 0x008f6b80u, 1u, 0x59ull, 0x0ull);
    {   /* 008f6b80 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f6b81u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f6b89; }  /* 008f6b81 JGE 0x8f6b89 */
    s3_instruction(c, 0x008f6b83u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6b83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6b84u, 5u, 0x16925be8ull, 0x0ull);
    {   /* 008f6b84 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6b89u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f6b89u);
L_008f6b89: ;
    s3_instruction(c, 0x008f6b89u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008f6b89 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008f6b8cu, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6b8c CMP EAX,EDI */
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
    s3_instruction(c, 0x008f6b8eu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 008f6b8e MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x008f6b92u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f6b9a; }  /* 008f6b92 JE 0x8f6b9a */
    s3_instruction(c, 0x008f6b94u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008f6b94 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008f6b96u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6b96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6b97u, 3u, 0x851ffull, 0x0ull);
    {   /* 008f6b97 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8f6b9au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008f6b9au);
L_008f6b9a: ;
    s3_instruction(c, 0x008f6b9au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008f6b9a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f6b9du, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 008f6b9d MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x008f6ba1u, 5u, 0xffb0c1f4e8ull, 0x0ull);
    {   /* 008f6ba1 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6ba6u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x008f6ba6u);
    s3_instruction(c, 0x008f6ba6u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 008f6ba6 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008f6ba9u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6ba9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6baau, 5u, 0xffb0bd6ee8ull, 0x0ull);
    {   /* 008f6baa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6bafu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008f6bafu);
    s3_instruction(c, 0x008f6bafu, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6baf CMP EAX,EDI */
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
    s3_instruction(c, 0x008f6bb1u, 1u, 0x59ull, 0x0ull);
    {   /* 008f6bb1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f6bb2u, 6u, 0xfffffcc38d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008f687b; }  /* 008f6bb2 JGE 0x8f687b */
    s3_instruction(c, 0x008f6bb8u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6bb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6bb9u, 5u, 0x169226e8ull, 0x0ull);
    {   /* 008f6bb9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6bbeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f6bbeu);
    s3_instruction(c, 0x008f6bbeu, 5u, 0xfffffcb8e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008f687b;  /* 008f6bbe JMP 0x8f687b */
L_008f6bc3: ;
    s3_instruction(c, 0x008f6bc3u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 008f6bc3 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008f6bc6u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6bc6 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f6bc8u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 008f6bc8 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x008f6bccu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f6bd4; }  /* 008f6bcc JE 0x8f6bd4 */
    s3_instruction(c, 0x008f6bceu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008f6bce MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008f6bd0u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6bd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6bd1u, 3u, 0x851ffull, 0x0ull);
    {   /* 008f6bd1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8f6bd4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008f6bd4u);
L_008f6bd4: ;
    s3_instruction(c, 0x008f6bd4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008f6bd4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008f6bd7u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008f6bd7 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008f6bdbu, 5u, 0xffb0ba7ee8ull, 0x0ull);
    {   /* 008f6bdb CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6be0u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008f6be0u);
    s3_instruction(c, 0x008f6be0u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 008f6be0 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008f6be3u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6be3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6be4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008f6be4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008f6be8u, 5u, 0xffb0bd30e8ull, 0x0ull);
    {   /* 008f6be8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6bedu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008f6bedu);
    s3_instruction(c, 0x008f6bedu, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6bed CMP EAX,EDI */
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
    s3_instruction(c, 0x008f6befu, 1u, 0x59ull, 0x0ull);
    {   /* 008f6bef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f6bf0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f6bf8; }  /* 008f6bf0 JGE 0x8f6bf8 */
    s3_instruction(c, 0x008f6bf2u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6bf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6bf3u, 5u, 0x1691ece8ull, 0x0ull);
    {   /* 008f6bf3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6bf8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f6bf8u);
L_008f6bf8: ;
    s3_instruction(c, 0x008f6bf8u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 008f6bf8 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008f6bfbu, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6bfb CMP EAX,EDI */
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
    s3_instruction(c, 0x008f6bfdu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008f6bfd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008f6c01u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f6c09; }  /* 008f6c01 JE 0x8f6c09 */
    s3_instruction(c, 0x008f6c03u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008f6c03 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008f6c05u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6c05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6c06u, 3u, 0x851ffull, 0x0ull);
    {   /* 008f6c06 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8f6c09u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008f6c09u);
L_008f6c09: ;
    s3_instruction(c, 0x008f6c09u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008f6c09 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f6c0du, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 008f6c0d LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x008f6c13u, 10u, 0xd9fcffffff4885c7ull, 0xafull);
    wr32((c->r[5] + 0xffffff48u), (uint32_t)(0xafd9fcu));  /* 008f6c13 MOV dword ptr [EBP + -0xb8],0xafd9fc */
    s3_instruction(c, 0x008f6c1du, 5u, 0xffe32a37e8ull, 0x0ull);
    {   /* 008f6c1d CALL 0x729659 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6c22u);
        recomp_call(c, 0x729659u);
    }
    s3_verify_return(c, 0x008f6c22u);
    s3_instruction(c, 0x008f6c22u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008f6c22 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008f6c25u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008f6c25 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f6c29u, 2u, 0xc73bull, 0x0ull);
    {   /* 008f6c29 CMP EAX,EDI */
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
    s3_instruction(c, 0x008f6c2bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f6c33; }  /* 008f6c2b JE 0x8f6c33 */
    s3_instruction(c, 0x008f6c2du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008f6c2d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008f6c2fu, 1u, 0x50ull, 0x0ull);
    {   /* 008f6c2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6c30u, 3u, 0x851ffull, 0x0ull);
    {   /* 008f6c30 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8f6c33u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008f6c33u);
L_008f6c33: ;
    s3_instruction(c, 0x008f6c33u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008f6c33 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008f6c36u, 1u, 0x5full, 0x0ull);
    {   /* 008f6c36 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008f6c37u, 1u, 0x5eull, 0x0ull);
    {   /* 008f6c37 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008f6c38u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008f6c38 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008f6c3fu, 1u, 0x5bull, 0x0ull);
    {   /* 008f6c3f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008f6c40u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008f6c40 LEAVE */
    s3_instruction(c, 0x008f6c41u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008f6c41 RET 0x8 */
}
void fn_008f823b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008f823bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 008f823b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f823fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 008f823f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8243u, 5u, 0x1e0e8ull, 0x0ull);
    {   /* 008f8243 CALL 0x8f8428 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f8248u);
        CALL_FN(008f8428);
    }
    s3_verify_return(c, 0x008f8248u);
    s3_instruction(c, 0x008f8248u, 3u, 0xcc083ull, 0x0ull);
    {   /* 008f8248 ADD EAX,0xc */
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
    s3_instruction(c, 0x008f824bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008f824b RET 0x8 */
}
static void body_008f82a0(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x8f839fu: goto L_008f839f;
    default: break;
    }
    s3_instruction(c, 0x008f82a0u, 1u, 0x55ull, 0x0ull);
    {   /* 008f82a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f82a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008f82a1 MOV EBP,ESP */
    s3_instruction(c, 0x008f82a3u, 1u, 0x51ull, 0x0ull);
    {   /* 008f82a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f82a4u, 1u, 0x51ull, 0x0ull);
    {   /* 008f82a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f82a5u, 1u, 0x53ull, 0x0ull);
    {   /* 008f82a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f82a6u, 1u, 0x56ull, 0x0ull);
    {   /* 008f82a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f82a7u, 1u, 0x57ull, 0x0ull);
    {   /* 008f82a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f82a8u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008f82a8 MOV EDI,ECX */
    s3_instruction(c, 0x008f82aau, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008f82aa MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008f82acu, 2u, 0xc085ull, 0x0ull);
    {   /* 008f82ac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f82aeu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008f82ae MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008f82b1u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008f82b7; }  /* 008f82b1 JNE 0x8f82b7 */
    s3_instruction(c, 0x008f82b3u, 2u, 0xf633ull, 0x0ull);
    {   /* 008f82b3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f82b5u, 2u, 0x3ebull, 0x0ull);
    goto L_008f82ba;  /* 008f82b5 JMP 0x8f82ba */
L_008f82b7: ;
    s3_instruction(c, 0x008f82b7u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 008f82b7 MOV ESI,dword ptr [EAX + -0x4] */
L_008f82ba: ;
    s3_instruction(c, 0x008f82bau, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 008f82ba MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f82bdu, 2u, 0xde3bull, 0x0ull);
    {   /* 008f82bd CMP EBX,ESI */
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
    s3_instruction(c, 0x008f82bfu, 2u, 0x2b77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_008f82ec; }  /* 008f82bf JA 0x8f82ec */
    s3_instruction(c, 0x008f82c1u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 008f82c1 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x008f82c4u, 3u, 0x5b148dull, 0x0ull);
    c->r[2] = (c->r[3] + c->r[3] * 2u);  /* 008f82c4 LEA EDX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x008f82c7u, 3u, 0xc80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u);  /* 008f82c7 LEA ECX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x008f82cau, 3u, 0xd0348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[2] * 8u);  /* 008f82ca LEA ESI,dword ptr [EAX + EDX*0x8] */
    s3_instruction(c, 0x008f82cdu, 2u, 0xf13bull, 0x0ull);
    {   /* 008f82cd CMP ESI,ECX */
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
    s3_instruction(c, 0x008f82cfu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 008f82cf MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x008f82d2u, 6u, 0xca830full, 0x0ull);
    if (!c->eflags_cf) { goto L_008f83a2; }  /* 008f82d2 JAE 0x8f83a2 */
L_008f82d8: ;
    s3_instruction(c, 0x008f82d8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008f82d8 MOV ECX,ESI */
    s3_instruction(c, 0x008f82dau, 5u, 0xffc4392ae8ull, 0x0ull);
    {   /* 008f82da CALL 0x53bc09 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f82dfu);
        recomp_call(c, 0x53bc09u);
    }
    s3_verify_return(c, 0x008f82dfu);
    s3_instruction(c, 0x008f82dfu, 3u, 0x18c683ull, 0x0ull);
    {   /* 008f82df ADD ESI,0x18 */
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
    s3_instruction(c, 0x008f82e2u, 3u, 0xc753bull, 0x0ull);
    {   /* 008f82e2 CMP ESI,dword ptr [EBP + 0xc] */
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
    s3_instruction(c, 0x008f82e5u, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_008f82d8; }  /* 008f82e5 JB 0x8f82d8 */
    s3_instruction(c, 0x008f82e7u, 5u, 0xb6e9ull, 0x0ull);
    goto L_008f83a2;  /* 008f82e7 JMP 0x8f83a2 */
L_008f82ec: ;
    s3_instruction(c, 0x008f82ecu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008f82ec MOV ECX,EDI */
    s3_instruction(c, 0x008f82eeu, 5u, 0x19c3e8ull, 0x0ull);
    {   /* 008f82ee CALL 0x8f9cb6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f82f3u);
        CALL_FN(008f9cb6);
    }
    s3_verify_return(c, 0x008f82f3u);
    s3_instruction(c, 0x008f82f3u, 2u, 0xd83bull, 0x0ull);
    {   /* 008f82f3 CMP EBX,EAX */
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
    s3_instruction(c, 0x008f82f5u, 2u, 0x2e77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_008f8325; }  /* 008f82f5 JA 0x8f8325 */
    s3_instruction(c, 0x008f82f7u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 008f82f7 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f82fbu, 6u, 0xa1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008f83a2; }  /* 008f82fb JNE 0x8f83a2 */
    s3_instruction(c, 0x008f8301u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008f8301 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008f8303u, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 008f8303 LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x008f8306u, 3u, 0xc83c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 8u);  /* 008f8306 LEA EDI,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x008f8309u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 008f8309 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x008f830cu, 3u, 0xc8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] * 8u);  /* 008f830c LEA ESI,dword ptr [EAX + ECX*0x8] */
L_008f830f: ;
    s3_instruction(c, 0x008f830fu, 2u, 0xf73bull, 0x0ull);
    {   /* 008f830f CMP ESI,EDI */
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
    s3_instruction(c, 0x008f8311u, 6u, 0x88830full, 0x0ull);
    if (!c->eflags_cf) { goto L_008f839f; }  /* 008f8311 JAE 0x8f839f */
    s3_instruction(c, 0x008f8317u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008f8317 MOV EAX,ESI */
    s3_instruction(c, 0x008f8319u, 1u, 0x50ull, 0x0ull);
    {   /* 008f8319 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f831au, 3u, 0x18c683ull, 0x0ull);
    {   /* 008f831a ADD ESI,0x18 */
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
    s3_instruction(c, 0x008f831du, 5u, 0x1b40e8ull, 0x0ull);
    {   /* 008f831d CALL 0x8f9e62 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f8322u);
        recomp_call(c, 0x8f9e62u);
    }
    s3_verify_return(c, 0x008f8322u);
    s3_instruction(c, 0x008f8322u, 1u, 0x59ull, 0x0ull);
    {   /* 008f8322 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f8323u, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008f830f;  /* 008f8323 JMP 0x8f830f */
L_008f8325: ;
    s3_instruction(c, 0x008f8325u, 3u, 0x5b3c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[3] * 2u);  /* 008f8325 LEA EDI,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x008f8328u, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 008f8328 SHL EDI,0x3 */
    s3_instruction(c, 0x008f832bu, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 008f832b LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x008f832eu, 1u, 0x50ull, 0x0ull);
    {   /* 008f832e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f832fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008f832f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008f8334u, 5u, 0xffb0ad2ce8ull, 0x0ull);
    {   /* 008f8334 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f8339u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008f8339u);
    TAIL_FN2(008f8339); return;
L_008f839f: ;
    s3_instruction(c, 0x008f839fu, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 008f839f MOV EDI,dword ptr [EBP + -0x4] */
L_008f83a2: ;
    s3_instruction(c, 0x008f83a2u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008f83a2 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008f83a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008f83a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f83a6u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f83ab; }  /* 008f83a6 JE 0x8f83ab */
    s3_instruction(c, 0x008f83a8u, 3u, 0xfc5889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008f83a8 MOV dword ptr [EAX + -0x4],EBX */
L_008f83ab: ;
    s3_instruction(c, 0x008f83abu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008f83ab MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008f83adu, 1u, 0x5full, 0x0ull);
    {   /* 008f83ad POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008f83aeu, 1u, 0x5eull, 0x0ull);
    {   /* 008f83ae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008f83afu, 1u, 0x5bull, 0x0ull);
    {   /* 008f83af POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008f83b0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008f83b0 LEAVE */
    s3_instruction(c, 0x008f83b1u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 008f83b1 RET 0xc */
}
void fn_008f82a0(X86 *RECOMP_CTX c) { body_008f82a0(c, 0u); }
void fn_008f839f(X86 *RECOMP_CTX c) { body_008f82a0(c, 0x8f839fu); }
void fn_008f8339(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008f8339u, 3u, 0x4c083ull, 0x0ull);
    {   /* 008f8339 ADD EAX,0x4 */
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
    s3_instruction(c, 0x008f833cu, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 008f833c TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f8340u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 008f8340 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x008f8343u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008f836a; }  /* 008f8343 JNE 0x8f836a */
    s3_instruction(c, 0x008f8345u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 008f8345 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x008f8348u, 3u, 0xc80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u);  /* 008f8348 LEA ECX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x008f834bu, 2u, 0xf803ull, 0x0ull);
    {   /* 008f834b ADD EDI,EAX */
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
    s3_instruction(c, 0x008f834du, 2u, 0xcf3bull, 0x0ull);
    {   /* 008f834d CMP ECX,EDI */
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
    s3_instruction(c, 0x008f834fu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 008f834f MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x008f8352u, 2u, 0x1673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_008f836a; }  /* 008f8352 JAE 0x8f836a */
L_008f8354: ;
    s3_instruction(c, 0x008f8354u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008f8354 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f8357u, 4u, 0x18084583ull, 0x0ull);
    {   /* 008f8357 ADD dword ptr [EBP + 0x8],0x18 */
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
    s3_instruction(c, 0x008f835bu, 1u, 0x50ull, 0x0ull);
    {   /* 008f835b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f835cu, 5u, 0x1b01e8ull, 0x0ull);
    {   /* 008f835c CALL 0x8f9e62 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f8361u);
        recomp_call(c, 0x8f9e62u);
    }
    s3_verify_return(c, 0x008f8361u);
    s3_instruction(c, 0x008f8361u, 3u, 0x87d39ull, 0x0ull);
    {   /* 008f8361 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x008f8364u, 1u, 0x59ull, 0x0ull);
    {   /* 008f8364 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f8365u, 2u, 0xed72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_008f8354; }  /* 008f8365 JB 0x8f8354 */
    s3_instruction(c, 0x008f8367u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 008f8367 MOV EAX,dword ptr [EBP + -0x8] */
L_008f836a: ;
    s3_instruction(c, 0x008f836au, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 008f836a MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x008f836du, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 008f836d MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x008f836fu, 2u, 0xc985ull, 0x0ull);
    {   /* 008f836f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f8371u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f839d; }  /* 008f8371 JE 0x8f839d */
    s3_instruction(c, 0x008f8373u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 008f8373 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f8377u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008f838a; }  /* 008f8377 JNE 0x8f838a */
    s3_instruction(c, 0x008f8379u, 3u, 0x76148dull, 0x0ull);
    c->r[2] = (c->r[6] + c->r[6] * 2u);  /* 008f8379 LEA EDX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x008f837cu, 3u, 0x3e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x3u);  /* 008f837c SHL EDX,0x3 */
    s3_instruction(c, 0x008f837fu, 1u, 0x52ull, 0x0ull);
    {   /* 008f837f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8380u, 1u, 0x51ull, 0x0ull);
    {   /* 008f8380 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8381u, 1u, 0x50ull, 0x0ull);
    {   /* 008f8381 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8382u, 5u, 0x168879e8ull, 0x0ull);
    {   /* 008f8382 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f8387u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x008f8387u);
    s3_instruction(c, 0x008f8387u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008f8387 ADD ESP,0xc */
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
L_008f838a: ;
    s3_instruction(c, 0x008f838au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008f838a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008f838cu, 3u, 0x4e883ull, 0x0ull);
    {   /* 008f838c SUB EAX,0x4 */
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
    s3_instruction(c, 0x008f838fu, 1u, 0x50ull, 0x0ull);
    {   /* 008f838f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8390u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008f8390 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008f8395u, 5u, 0xffb0ae53e8ull, 0x0ull);
    {   /* 008f8395 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8f839au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008f839au);
    s3_instruction(c, 0x008f839au, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 008f839a MOV EAX,dword ptr [EBP + -0x8] */
L_008f839d: ;
    s3_instruction(c, 0x008f839du, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 008f839d MOV dword ptr [EDI],EAX */
    TAIL_FN(008f839f); return;
}
void fn_008f83b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008f83b4u, 1u, 0x53ull, 0x0ull);
    {   /* 008f83b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f83b5u, 1u, 0x56ull, 0x0ull);
    {   /* 008f83b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f83b6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008f83b6 MOV ESI,ECX */
    s3_instruction(c, 0x008f83b8u, 4u, 0x47e83ull, 0x0ull);
    {   /* 008f83b8 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x008f83bcu, 1u, 0x57ull, 0x0ull);
    {   /* 008f83bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f83bdu, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f83ec; }  /* 008f83bd JE 0x8f83ec */
    s3_instruction(c, 0x008f83bfu, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 008f83bf MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x008f83c3u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008f83c3 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008f83c5u, 2u, 0x56aull, 0x0ull);
    {   /* 008f83c5 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f83c7u, 1u, 0x50ull, 0x0ull);
    {   /* 008f83c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f83c8u, 5u, 0x168c37e8ull, 0x0ull);
    {   /* 008f83c8 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f83cdu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x008f83cdu);
    s3_instruction(c, 0x008f83cdu, 2u, 0xd233ull, 0x0ull);
    {   /* 008f83cd XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f83cfu, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x8f83cfu);  /* 008f83cf DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x008f83d2u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008f83d2 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008f83d5u, 1u, 0x59ull, 0x0ull);
    {   /* 008f83d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f83d6u, 1u, 0x59ull, 0x0ull);
    {   /* 008f83d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f83d7u, 3u, 0x901c8bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + c->r[2] * 4u));  /* 008f83d7 MOV EBX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x008f83dau, 2u, 0xdb85ull, 0x0ull);
    {   /* 008f83da TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f83dcu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f83ec; }  /* 008f83dc JE 0x8f83ec */
    s3_instruction(c, 0x008f83deu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 008f83de MOV EDI,dword ptr [EDI] */
L_008f83e0: ;
    s3_instruction(c, 0x008f83e0u, 3u, 0x87b39ull, 0x0ull);
    {   /* 008f83e0 CMP dword ptr [EBX + 0x8],EDI */
        uint32_t ad_ = (c->r[3] + 0x8u);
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
    s3_instruction(c, 0x008f83e3u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f83f4; }  /* 008f83e3 JE 0x8f83f4 */
    s3_instruction(c, 0x008f83e5u, 3u, 0x45b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x4u));  /* 008f83e5 MOV EBX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x008f83e8u, 2u, 0xdb85ull, 0x0ull);
    {   /* 008f83e8 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f83eau, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008f83e0; }  /* 008f83ea JNE 0x8f83e0 */
L_008f83ec: ;
    s3_instruction(c, 0x008f83ecu, 2u, 0xc033ull, 0x0ull);
    {   /* 008f83ec XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008f83ee: ;
    s3_instruction(c, 0x008f83eeu, 1u, 0x5full, 0x0ull);
    {   /* 008f83ee POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008f83efu, 1u, 0x5eull, 0x0ull);
    {   /* 008f83ef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008f83f0u, 1u, 0x5bull, 0x0ull);
    {   /* 008f83f0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008f83f1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008f83f1 RET 0x8 */
L_008f83f4: ;
    s3_instruction(c, 0x008f83f4u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 008f83f4 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x008f83f8u, 2u, 0xc985ull, 0x0ull);
    {   /* 008f83f8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f83fau, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f8423; }  /* 008f83fa JE 0x8f8423 */
    s3_instruction(c, 0x008f83fcu, 3u, 0xc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xcu);  /* 008f83fc LEA EAX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x008f83ffu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008f83ff MOV ESI,EAX */
    s3_instruction(c, 0x008f8401u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008f8401 MOV EDI,ECX */
    s3_instruction(c, 0x008f8403u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008f8403 MOVSD */
    s3_instruction(c, 0x008f8404u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008f8404 MOVSD */
    s3_instruction(c, 0x008f8405u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008f8405 MOVSD */
    s3_instruction(c, 0x008f8406u, 3u, 0x10c083ull, 0x0ull);
    {   /* 008f8406 ADD EAX,0x10 */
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
    s3_instruction(c, 0x008f8409u, 1u, 0x50ull, 0x0ull);
    {   /* 008f8409 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f840au, 3u, 0x10c183ull, 0x0ull);
    {   /* 008f840a ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x008f840du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008f840d MOVSD */
    s3_instruction(c, 0x008f840eu, 5u, 0xffb1fdb6e8ull, 0x0ull);
    {   /* 008f840e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f8413u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008f8413u);
    s3_instruction(c, 0x008f8413u, 3u, 0x20438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x20u);  /* 008f8413 LEA EAX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x008f8416u, 1u, 0x50ull, 0x0ull);
    {   /* 008f8416 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8417u, 4u, 0x1824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x18u));  /* 008f8417 MOV EAX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x008f841bu, 3u, 0x14488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x14u);  /* 008f841b LEA ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x008f841eu, 5u, 0xffb1fda6e8ull, 0x0ull);
    {   /* 008f841e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f8423u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008f8423u);
L_008f8423: ;
    s3_instruction(c, 0x008f8423u, 3u, 0xc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xcu);  /* 008f8423 LEA EAX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x008f8426u, 2u, 0xc6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008f83ee;  /* 008f8426 JMP 0x8f83ee */
}
void fn_008f8428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008f8428u, 1u, 0x55ull, 0x0ull);
    {   /* 008f8428 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8429u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008f8429 MOV EBP,ESP */
    s3_instruction(c, 0x008f842bu, 1u, 0x51ull, 0x0ull);
    {   /* 008f842b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f842cu, 1u, 0x53ull, 0x0ull);
    {   /* 008f842c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f842du, 1u, 0x56ull, 0x0ull);
    {   /* 008f842d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f842eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008f842e MOV ESI,ECX */
    s3_instruction(c, 0x008f8430u, 4u, 0x47e83ull, 0x0ull);
    {   /* 008f8430 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x008f8434u, 1u, 0x57ull, 0x0ull);
    {   /* 008f8434 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8435u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008f843c; }  /* 008f8435 JNE 0x8f843c */
    s3_instruction(c, 0x008f8437u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 008f8437 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x008f843au, 2u, 0xfebull, 0x0ull);
    goto L_008f844b;  /* 008f843a JMP 0x8f844b */
L_008f843c: ;
    s3_instruction(c, 0x008f843cu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 008f843c MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x008f843fu, 3u, 0x14463bull, 0x0ull);
    {   /* 008f843f CMP EAX,dword ptr [ESI + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f8442u, 2u, 0x1576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_008f8459; }  /* 008f8442 JBE 0x8f8459 */
    s3_instruction(c, 0x008f8444u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 008f8444 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x008f8447u, 4u, 0x100448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x1u);  /* 008f8447 LEA EAX,dword ptr [EAX + EAX*0x1 + 0x1] */
L_008f844b: ;
    s3_instruction(c, 0x008f844bu, 2u, 0xc085ull, 0x0ull);
    {   /* 008f844b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f844du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f8459; }  /* 008f844d JE 0x8f8459 */
    s3_instruction(c, 0x008f844fu, 2u, 0x6aull, 0x0ull);
    {   /* 008f844f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8451u, 1u, 0x50ull, 0x0ull);
    {   /* 008f8451 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8452u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008f8452 MOV ECX,ESI */
    s3_instruction(c, 0x008f8454u, 5u, 0x18e9e8ull, 0x0ull);
    {   /* 008f8454 CALL 0x8f9d42 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f8459u);
        CALL_FN(008f9d42);
    }
    s3_verify_return(c, 0x008f8459u);
L_008f8459: ;
    s3_instruction(c, 0x008f8459u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008f8459 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f845cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008f845c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008f845eu, 2u, 0x56aull, 0x0ull);
    {   /* 008f845e PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8460u, 1u, 0x50ull, 0x0ull);
    {   /* 008f8460 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8461u, 5u, 0x168b9ee8ull, 0x0ull);
    {   /* 008f8461 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f8466u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x008f8466u);
    s3_instruction(c, 0x008f8466u, 2u, 0xd233ull, 0x0ull);
    {   /* 008f8466 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f8468u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x8f8468u);  /* 008f8468 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x008f846bu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008f846b MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008f846eu, 3u, 0x901c8bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + c->r[2] * 4u));  /* 008f846e MOV EBX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x008f8471u, 2u, 0xdb85ull, 0x0ull);
    {   /* 008f8471 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f8473u, 1u, 0x59ull, 0x0ull);
    {   /* 008f8473 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f8474u, 1u, 0x59ull, 0x0ull);
    {   /* 008f8474 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f8475u, 3u, 0x903c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[2] * 4u);  /* 008f8475 LEA EDI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x008f8478u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008f8478 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008f847bu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f848e; }  /* 008f847b JE 0x8f848e */
    s3_instruction(c, 0x008f847du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008f847d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f8480u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008f8480 MOV EAX,dword ptr [EAX] */
L_008f8482: ;
    s3_instruction(c, 0x008f8482u, 3u, 0x84339ull, 0x0ull);
    {   /* 008f8482 CMP dword ptr [EBX + 0x8],EAX */
        uint32_t ad_ = (c->r[3] + 0x8u);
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
    s3_instruction(c, 0x008f8485u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f84c6; }  /* 008f8485 JE 0x8f84c6 */
    s3_instruction(c, 0x008f8487u, 3u, 0x45b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x4u));  /* 008f8487 MOV EBX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x008f848au, 2u, 0xdb85ull, 0x0ull);
    {   /* 008f848a TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f848cu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008f8482; }  /* 008f848c JNE 0x8f8482 */
L_008f848e: ;
    s3_instruction(c, 0x008f848eu, 3u, 0xc46ffull, 0x0ull);
    {   /* 008f848e INC dword ptr [ESI + 0xc] */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x008f8491u, 6u, 0xbf6ae40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ae4u);  /* 008f8491 MOV ECX,dword ptr [0xbf6ae4] */
    s3_instruction(c, 0x008f8497u, 5u, 0x1975e8ull, 0x0ull);
    {   /* 008f8497 CALL 0x8f9e11 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f849cu);
        CALL_FN(008f9e11);
    }
    s3_verify_return(c, 0x008f849cu);
    s3_instruction(c, 0x008f849cu, 2u, 0xd233ull, 0x0ull);
    {   /* 008f849c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f849eu, 2u, 0xc23bull, 0x0ull);
    {   /* 008f849e CMP EAX,EDX */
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
    s3_instruction(c, 0x008f84a0u, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f84f7; }  /* 008f84a0 JE 0x8f84f7 */
    s3_instruction(c, 0x008f84a2u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 008f84a2 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x008f84a4u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 008f84a4 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x008f84a7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008f84a7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f84aau, 6u, 0xb3bcf400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3bcf4u));  /* 008f84aa MOV dword ptr [EAX],0xb3bcf4 */
    s3_instruction(c, 0x008f84b0u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 008f84b0 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x008f84b2u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 008f84b2 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x008f84b5u, 3u, 0x1c5089ull, 0x0ull);
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[2]));  /* 008f84b5 MOV dword ptr [EAX + 0x1c],EDX */
    s3_instruction(c, 0x008f84b8u, 3u, 0x205089ull, 0x0ull);
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[2]));  /* 008f84b8 MOV dword ptr [EAX + 0x20],EDX */
    s3_instruction(c, 0x008f84bbu, 6u, 0xb3bcf000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3bcf0u));  /* 008f84bb MOV dword ptr [EAX],0xb3bcf0 */
    s3_instruction(c, 0x008f84c1u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008f84c1 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008f84c4u, 2u, 0x34ebull, 0x0ull);
    goto L_008f84fa;  /* 008f84c4 JMP 0x8f84fa */
L_008f84c6: ;
    s3_instruction(c, 0x008f84c6u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 008f84c6 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008f84c9u, 2u, 0xc985ull, 0x0ull);
    {   /* 008f84c9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f84cbu, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f84f3; }  /* 008f84cb JE 0x8f84f3 */
    s3_instruction(c, 0x008f84cdu, 3u, 0xc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xcu);  /* 008f84cd LEA EAX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x008f84d0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008f84d0 MOV ESI,ECX */
    s3_instruction(c, 0x008f84d2u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 008f84d2 MOV EDI,EAX */
    s3_instruction(c, 0x008f84d4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008f84d4 MOVSD */
    s3_instruction(c, 0x008f84d5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008f84d5 MOVSD */
    s3_instruction(c, 0x008f84d6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008f84d6 MOVSD */
    s3_instruction(c, 0x008f84d7u, 3u, 0x10c183ull, 0x0ull);
    {   /* 008f84d7 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x008f84dau, 1u, 0x51ull, 0x0ull);
    {   /* 008f84da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f84dbu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 008f84db LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x008f84deu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008f84de MOVSD */
    s3_instruction(c, 0x008f84dfu, 5u, 0xffb1fce5e8ull, 0x0ull);
    {   /* 008f84df CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f84e4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008f84e4u);
    s3_instruction(c, 0x008f84e4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008f84e4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008f84e7u, 3u, 0x14c083ull, 0x0ull);
    {   /* 008f84e7 ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x008f84eau, 1u, 0x50ull, 0x0ull);
    {   /* 008f84ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f84ebu, 3u, 0x204b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x20u);  /* 008f84eb LEA ECX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x008f84eeu, 5u, 0xffb1fcd6e8ull, 0x0ull);
    {   /* 008f84ee CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f84f3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008f84f3u);
L_008f84f3: ;
    s3_instruction(c, 0x008f84f3u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 008f84f3 MOV EAX,EBX */
    s3_instruction(c, 0x008f84f5u, 2u, 0x3bebull, 0x0ull);
    goto L_008f8532;  /* 008f84f5 JMP 0x8f8532 */
L_008f84f7: ;
    s3_instruction(c, 0x008f84f7u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 008f84f7 MOV dword ptr [EBP + 0x8],EDX */
L_008f84fa: ;
    s3_instruction(c, 0x008f84fau, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008f84fa MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008f84fdu, 2u, 0xc23bull, 0x0ull);
    {   /* 008f84fd CMP EAX,EDX */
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
    s3_instruction(c, 0x008f84ffu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f852d; }  /* 008f84ff JE 0x8f852d */
    s3_instruction(c, 0x008f8501u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008f8501 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f8504u, 3u, 0xc598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0xcu);  /* 008f8504 LEA EBX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x008f8507u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008f8507 MOV ESI,EAX */
    s3_instruction(c, 0x008f8509u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 008f8509 MOV EDI,EBX */
    s3_instruction(c, 0x008f850bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008f850b MOVSD */
    s3_instruction(c, 0x008f850cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008f850c MOVSD */
    s3_instruction(c, 0x008f850du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008f850d MOVSD */
    s3_instruction(c, 0x008f850eu, 3u, 0x10c083ull, 0x0ull);
    {   /* 008f850e ADD EAX,0x10 */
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
    s3_instruction(c, 0x008f8511u, 1u, 0x50ull, 0x0ull);
    {   /* 008f8511 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8512u, 3u, 0x104b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10u);  /* 008f8512 LEA ECX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x008f8515u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008f8515 MOVSD */
    s3_instruction(c, 0x008f8516u, 5u, 0xffb1fcaee8ull, 0x0ull);
    {   /* 008f8516 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f851bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008f851bu);
    s3_instruction(c, 0x008f851bu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008f851b MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008f851eu, 3u, 0x14c083ull, 0x0ull);
    {   /* 008f851e ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x008f8521u, 1u, 0x50ull, 0x0ull);
    {   /* 008f8521 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8522u, 3u, 0x144b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x14u);  /* 008f8522 LEA ECX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x008f8525u, 5u, 0xffb1fc9fe8ull, 0x0ull);
    {   /* 008f8525 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f852au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008f852au);
    s3_instruction(c, 0x008f852au, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 008f852a MOV EDI,dword ptr [EBP + -0x4] */
L_008f852d: ;
    s3_instruction(c, 0x008f852du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008f852d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f8530u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 008f8530 MOV dword ptr [EDI],EAX */
L_008f8532: ;
    s3_instruction(c, 0x008f8532u, 1u, 0x5full, 0x0ull);
    {   /* 008f8532 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008f8533u, 1u, 0x5eull, 0x0ull);
    {   /* 008f8533 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008f8534u, 1u, 0x5bull, 0x0ull);
    {   /* 008f8534 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008f8535u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008f8535 LEAVE */
    s3_instruction(c, 0x008f8536u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008f8536 RET 0x8 */
}
void fn_008f9cb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008f9cb6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008f9cb6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008f9cb8u, 2u, 0xc085ull, 0x0ull);
    {   /* 008f9cb8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f9cbau, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008f9cbd; }  /* 008f9cba JNE 0x8f9cbd */
    s3_instruction(c, 0x008f9cbcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008f9cbc RET */
L_008f9cbd: ;
    s3_instruction(c, 0x008f9cbdu, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 008f9cbd MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x008f9cc0u, 2u, 0xc085ull, 0x0ull);
    {   /* 008f9cc0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f9cc2u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f9cc6; }  /* 008f9cc2 JGE 0x8f9cc6 */
    s3_instruction(c, 0x008f9cc4u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 008f9cc4 NOT EAX */
L_008f9cc6: ;
    s3_instruction(c, 0x008f9cc6u, 2u, 0x186aull, 0x0ull);
    {   /* 008f9cc6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9cc8u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 008f9cc8 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x008f9ccbu, 2u, 0xd233ull, 0x0ull);
    {   /* 008f9ccb XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f9ccdu, 1u, 0x59ull, 0x0ull);
    {   /* 008f9ccd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f9cceu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x8f9cceu);  /* 008f9cce DIV ECX */
    s3_instruction(c, 0x008f9cd0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008f9cd0 RET */
}
static void body_008f9d42(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x8f9de6u: goto L_008f9de6;
    default: break;
    }
    s3_instruction(c, 0x008f9d42u, 1u, 0x55ull, 0x0ull);
    {   /* 008f9d42 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9d43u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008f9d43 MOV EBP,ESP */
    s3_instruction(c, 0x008f9d45u, 1u, 0x51ull, 0x0ull);
    {   /* 008f9d45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9d46u, 1u, 0x51ull, 0x0ull);
    {   /* 008f9d46 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9d47u, 1u, 0x53ull, 0x0ull);
    {   /* 008f9d47 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9d48u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 008f9d48 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f9d4bu, 1u, 0x56ull, 0x0ull);
    {   /* 008f9d4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9d4cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008f9d4c MOV ESI,ECX */
    s3_instruction(c, 0x008f9d4eu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 008f9d4e MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x008f9d51u, 2u, 0xc33bull, 0x0ull);
    {   /* 008f9d51 CMP EAX,EBX */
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
    s3_instruction(c, 0x008f9d53u, 1u, 0x57ull, 0x0ull);
    {   /* 008f9d53 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9d54u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008f9d60; }  /* 008f9d54 JNE 0x8f9d60 */
    s3_instruction(c, 0x008f9d56u, 4u, 0x47e83ull, 0x0ull);
    {   /* 008f9d56 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x008f9d5au, 6u, 0x86850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008f9de6; }  /* 008f9d5a JNE 0x8f9de6 */
L_008f9d60: ;
    s3_instruction(c, 0x008f9d60u, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 008f9d60 MOV EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008f9d63u, 3u, 0xc75ffull, 0x0ull);
    {   /* 008f9d63 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9d66u, 3u, 0x87048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 4u);  /* 008f9d66 LEA EAX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x008f9d69u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008f9d69 MOV ECX,ESI */
    s3_instruction(c, 0x008f9d6bu, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 008f9d6b MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x008f9d6eu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 008f9d6e MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x008f9d71u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 008f9d71 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x008f9d74u, 5u, 0x74e8ull, 0x0ull);
    {   /* 008f9d74 CALL 0x8f9ded */
        c->r[4] -= 4; wr32(c->r[4], 0x8f9d79u);
        CALL_FN(008f9ded);
    }
    s3_verify_return(c, 0x008f9d79u);
    s3_instruction(c, 0x008f9d79u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 008f9d79 MOV EAX,EBX */
    s3_instruction(c, 0x008f9d7bu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 008f9d7b SHL EAX,0x2 */
    s3_instruction(c, 0x008f9d7eu, 1u, 0x50ull, 0x0ull);
    {   /* 008f9d7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9d7fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008f9d7f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008f9d84u, 5u, 0xffb092dce8ull, 0x0ull);
    {   /* 008f9d84 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f9d89u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008f9d89u);
    TAIL_FN2(008f9d89); return;
L_008f9de6: ;
    s3_instruction(c, 0x008f9de6u, 1u, 0x5full, 0x0ull);
    {   /* 008f9de6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008f9de7u, 1u, 0x5eull, 0x0ull);
    {   /* 008f9de7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008f9de8u, 1u, 0x5bull, 0x0ull);
    {   /* 008f9de8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008f9de9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008f9de9 LEAVE */
    s3_instruction(c, 0x008f9deau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008f9dea RET 0x8 */
}
void fn_008f9d42(X86 *RECOMP_CTX c) { body_008f9d42(c, 0u); }
void fn_008f9de6(X86 *RECOMP_CTX c) { body_008f9d42(c, 0x8f9de6u); }
void fn_008f9d89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008f9d89u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008f9d89 MOV EBX,EAX */
    s3_instruction(c, 0x008f9d8bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008f9d8b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f9d8eu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 008f9d8e SHL EAX,0x2 */
    s3_instruction(c, 0x008f9d91u, 1u, 0x50ull, 0x0ull);
    {   /* 008f9d91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9d92u, 2u, 0x6aull, 0x0ull);
    {   /* 008f9d92 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9d94u, 1u, 0x53ull, 0x0ull);
    {   /* 008f9d94 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9d95u, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 008f9d95 MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x008f9d98u, 5u, 0x1672a3e8ull, 0x0ull);
    {   /* 008f9d98 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f9d9du);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x008f9d9du);
    s3_instruction(c, 0x008f9d9du, 3u, 0xcc483ull, 0x0ull);
    {   /* 008f9d9d ADD ESP,0xc */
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
    s3_instruction(c, 0x008f9da0u, 2u, 0xff85ull, 0x0ull);
    {   /* 008f9da0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f9da2u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(008f9de6); return; }  /* 008f9da2 JE 0x8f9de6 */
L_008f9da4: ;
    s3_instruction(c, 0x008f9da4u, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 008f9da4 CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f9da7u, 2u, 0x3073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_008f9dd9; }  /* 008f9da7 JAE 0x8f9dd9 */
    s3_instruction(c, 0x008f9da9u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 008f9da9 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x008f9dabu, 3u, 0x4c783ull, 0x0ull);
    {   /* 008f9dab ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x008f9daeu, 2u, 0xf685ull, 0x0ull);
    {   /* 008f9dae TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f9db0u, 2u, 0xf274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008f9da4; }  /* 008f9db0 JE 0x8f9da4 */
L_008f9db2: ;
    s3_instruction(c, 0x008f9db2u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 008f9db2 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x008f9db5u, 2u, 0x56aull, 0x0ull);
    {   /* 008f9db5 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9db7u, 1u, 0x50ull, 0x0ull);
    {   /* 008f9db7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9db8u, 5u, 0x167247e8ull, 0x0ull);
    {   /* 008f9db8 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f9dbdu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x008f9dbdu);
    s3_instruction(c, 0x008f9dbdu, 2u, 0xd233ull, 0x0ull);
    {   /* 008f9dbd XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f9dbfu, 3u, 0x875f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0x8u))), 0x8f9dbfu);  /* 008f9dbf DIV dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f9dc2u, 1u, 0x59ull, 0x0ull);
    {   /* 008f9dc2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f9dc3u, 1u, 0x59ull, 0x0ull);
    {   /* 008f9dc3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f9dc4u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 008f9dc4 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008f9dc7u, 2u, 0xc985ull, 0x0ull);
    {   /* 008f9dc7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f9dc9u, 3u, 0x93048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[2] * 4u);  /* 008f9dc9 LEA EAX,dword ptr [EBX + EDX*0x4] */
    s3_instruction(c, 0x008f9dccu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008f9dcc MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008f9dceu, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 008f9dce MOV dword ptr [ESI + 0x4],EDX */
    s3_instruction(c, 0x008f9dd1u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 008f9dd1 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x008f9dd3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008f9dd3 MOV ESI,ECX */
    s3_instruction(c, 0x008f9dd5u, 2u, 0xdb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008f9db2; }  /* 008f9dd5 JNE 0x8f9db2 */
    s3_instruction(c, 0x008f9dd7u, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008f9da4;  /* 008f9dd7 JMP 0x8f9da4 */
L_008f9dd9: ;
    s3_instruction(c, 0x008f9dd9u, 3u, 0xf875ffull, 0x0ull);
    {   /* 008f9dd9 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9ddcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008f9ddc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008f9de1u, 5u, 0xffb09407e8ull, 0x0ull);
    {   /* 008f9de1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8f9de6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008f9de6u);
    TAIL_FN(008f9de6); return;
}
void fn_008f9ded(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008f9dedu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 008f9ded MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x008f9df1u, 2u, 0xc085ull, 0x0ull);
    {   /* 008f9df1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f9df3u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f9df8; }  /* 008f9df3 JE 0x8f9df8 */
    s3_instruction(c, 0x008f9df5u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 008f9df5 MOV dword ptr [ECX + 0x10],EAX */
L_008f9df8: ;
    s3_instruction(c, 0x008f9df8u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 008f9df8 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x008f9dfbu, 3u, 0xffc883ull, 0x0ull);
    {   /* 008f9dfb OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f9dfeu, 2u, 0xd03bull, 0x0ull);
    {   /* 008f9dfe CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f9e00u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f9e0b; }  /* 008f9e00 JE 0x8f9e0b */
    s3_instruction(c, 0x008f9e02u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 008f9e02 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x008f9e05u, 3u, 0xc2af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[2]);  /* 008f9e05 IMUL EAX,EDX */
    s3_instruction(c, 0x008f9e08u, 3u, 0x7e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x7u);  /* 008f9e08 SHR EAX,0x7 */
L_008f9e0b: ;
    s3_instruction(c, 0x008f9e0bu, 3u, 0x144189ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[0]));  /* 008f9e0b MOV dword ptr [ECX + 0x14],EAX */
    s3_instruction(c, 0x008f9e0eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008f9e0e RET 0x4 */
}
void fn_008f9e11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008f9e11u, 5u, 0xad6260b8ull, 0x0ull);
    c->r[0] = 0xad6260u;  /* 008f9e11 MOV EAX,0xad6260 */
    s3_instruction(c, 0x008f9e16u, 5u, 0x166d7de8ull, 0x0ull);
    {   /* 008f9e16 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f9e1bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008f9e1bu);
    s3_instruction(c, 0x008f9e1bu, 1u, 0x51ull, 0x0ull);
    {   /* 008f9e1b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9e1cu, 1u, 0x56ull, 0x0ull);
    {   /* 008f9e1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9e1du, 1u, 0x57ull, 0x0ull);
    {   /* 008f9e1d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9e1eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008f9e1e MOV EDI,ECX */
    s3_instruction(c, 0x008f9e20u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 008f9e20 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x008f9e23u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008f9e23 MOV ECX,ESI */
    s3_instruction(c, 0x008f9e25u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008f9e25 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008f9e28u, 5u, 0xffb09339e8ull, 0x0ull);
    {   /* 008f9e28 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f9e2du);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x008f9e2du);
    s3_instruction(c, 0x008f9e2du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008f9e2d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f9e31u, 3u, 0x14c783ull, 0x0ull);
    {   /* 008f9e31 ADD EDI,0x14 */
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
    s3_instruction(c, 0x008f9e34u, 3u, 0x3f83ull, 0x0ull);
    {   /* 008f9e34 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x008f9e37u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008f9e46; }  /* 008f9e37 JNE 0x8f9e46 */
    s3_instruction(c, 0x008f9e39u, 2u, 0x106aull, 0x0ull);
    {   /* 008f9e39 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9e3bu, 2u, 0x246aull, 0x0ull);
    {   /* 008f9e3b PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9e3du, 5u, 0xffb09354e8ull, 0x0ull);
    {   /* 008f9e3d CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f9e42u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x008f9e42u);
    s3_instruction(c, 0x008f9e42u, 1u, 0x59ull, 0x0ull);
    {   /* 008f9e42 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f9e43u, 1u, 0x59ull, 0x0ull);
    {   /* 008f9e43 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f9e44u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 008f9e44 MOV dword ptr [EDI],EAX */
L_008f9e46: ;
    s3_instruction(c, 0x008f9e46u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008f9e46 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008f9e48u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008f9e48 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008f9e4au, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 008f9e4a MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x008f9e4cu, 3u, 0x44effull, 0x0ull);
    {   /* 008f9e4c DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x008f9e4fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008f9e54; }  /* 008f9e4f JNE 0x8f9e54 */
    s3_instruction(c, 0x008f9e51u, 3u, 0x2683ull, 0x0ull);
    {   /* 008f9e51 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008f9e54: ;
    s3_instruction(c, 0x008f9e54u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008f9e54 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008f9e57u, 1u, 0x5full, 0x0ull);
    {   /* 008f9e57 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008f9e58u, 1u, 0x5eull, 0x0ull);
    {   /* 008f9e58 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008f9e59u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008f9e59 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008f9e60u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008f9e60 LEAVE */
    s3_instruction(c, 0x008f9e61u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008f9e61 RET */
}
