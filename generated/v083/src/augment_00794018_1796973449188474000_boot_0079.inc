#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00794018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00794018u, 5u, 0xfff91177e8ull, 0x0ull);
    {   /* 00794018 CALL 0x725194 */
        c->r[4] -= 4; wr32(c->r[4], 0x79401du);
        recomp_call(c, 0x725194u);
    }
    s3_verify_return(c, 0x0079401du);
    s3_instruction(c, 0x0079401du, 3u, 0x3883ull, 0x0ull);
    {   /* 0079401d CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00794020u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00794020 SETNE AL */
    s3_instruction(c, 0x00794023u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00794023 RET */
}
void fn_00794024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00794024u, 2u, 0xc033ull, 0x0ull);
    {   /* 00794024 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794026u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00794026 RET */
}
void fn_00794027(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00794027u, 5u, 0x3c9e8ull, 0x0ull);
    {   /* 00794027 CALL 0x7943f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x79402cu);
        recomp_call(c, 0x7943f5u);
    }
    s3_verify_return(c, 0x0079402cu);
    s3_instruction(c, 0x0079402cu, 2u, 0xc032ull, 0x0ull);
    {   /* 0079402c XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079402eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0079402e RET 0x4 */
}
void fn_00794031(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00794031u, 5u, 0x7fffffffb8ull, 0x0ull);
    c->r[0] = 0x7fffffffu;  /* 00794031 MOV EAX,0x7fffffff */
    s3_instruction(c, 0x00794036u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00794036 RET */
}
void fn_00794121(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00794121u, 5u, 0xfff9106ee8ull, 0x0ull);
    {   /* 00794121 CALL 0x725194 */
        c->r[4] -= 4; wr32(c->r[4], 0x794126u);
        recomp_call(c, 0x725194u);
    }
    s3_verify_return(c, 0x00794126u);
    s3_instruction(c, 0x00794126u, 6u, 0x27103881ull, 0x0ull);
    {   /* 00794126 CMP dword ptr [EAX],0x2710 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = 0x2710u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079412cu, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 0079412c SETGE AL */
    s3_instruction(c, 0x0079412fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079412f RET */
}
void fn_00794130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00794130u, 5u, 0x2710b8ull, 0x0ull);
    c->r[0] = 0x2710u;  /* 00794130 MOV EAX,0x2710 */
    s3_instruction(c, 0x00794135u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00794135 RET */
}
void fn_00794157(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00794157u, 4u, 0x2c41b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[1] + 0x2cu)));  /* 00794157 MOVZX EAX,word ptr [ECX + 0x2c] */
    s3_instruction(c, 0x0079415bu, 6u, 0x3e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x3e8u);  /* 0079415b IMUL EAX,EAX,0x3e8 */
    s3_instruction(c, 0x00794161u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00794161 RET */
}
void fn_00794162(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00794162u, 5u, 0xab6ac8b8ull, 0x0ull);
    c->r[0] = 0xab6ac8u;  /* 00794162 MOV EAX,0xab6ac8 */
    s3_instruction(c, 0x00794167u, 5u, 0x2cca2ce8ull, 0x0ull);
    {   /* 00794167 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x79416cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0079416cu);
    s3_instruction(c, 0x0079416cu, 1u, 0x51ull, 0x0ull);
    {   /* 0079416c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079416du, 1u, 0x56ull, 0x0ull);
    {   /* 0079416d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079416eu, 1u, 0x57ull, 0x0ull);
    {   /* 0079416e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079416fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0079416f MOV EDI,ECX */
    s3_instruction(c, 0x00794171u, 3u, 0x18778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x18u);  /* 00794171 LEA ESI,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x00794174u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00794174 MOV ECX,ESI */
    s3_instruction(c, 0x00794176u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00794176 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00794179u, 5u, 0xffc6efe8e8ull, 0x0ull);
    {   /* 00794179 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x79417eu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0079417eu);
    s3_instruction(c, 0x0079417eu, 3u, 0x875ffull, 0x0ull);
    {   /* 0079417e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00794181u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00794181 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794185u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00794185 MOV ECX,EDI */
    s3_instruction(c, 0x00794187u, 5u, 0xfffffd01e8ull, 0x0ull);
    {   /* 00794187 CALL 0x793e8d */
        c->r[4] -= 4; wr32(c->r[4], 0x79418cu);
        recomp_call(c, 0x793e8du);
    }
    s3_verify_return(c, 0x0079418cu);
    s3_instruction(c, 0x0079418cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0079418c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079418fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0079418f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794191u, 4u, 0x2c478b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[7] + 0x2cu))) & 0xffffu);  /* 00794191 MOV AX,word ptr [EDI + 0x2c] */
    s3_instruction(c, 0x00794195u, 1u, 0x50ull, 0x0ull);
    {   /* 00794195 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00794196u, 5u, 0xffc93dd9e8ull, 0x0ull);
    {   /* 00794196 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x79419bu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0079419bu);
    s3_instruction(c, 0x0079419bu, 2u, 0xf685ull, 0x0ull);
    {   /* 0079419b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079419du, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007941a7; }  /* 0079419d JE 0x7941a7 */
    s3_instruction(c, 0x0079419fu, 3u, 0x44effull, 0x0ull);
    {   /* 0079419f DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x007941a2u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007941a7; }  /* 007941a2 JNE 0x7941a7 */
    s3_instruction(c, 0x007941a4u, 3u, 0x2683ull, 0x0ull);
    {   /* 007941a4 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007941a7: ;
    s3_instruction(c, 0x007941a7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007941a7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007941aau, 1u, 0x5full, 0x0ull);
    {   /* 007941aa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007941abu, 1u, 0x5eull, 0x0ull);
    {   /* 007941ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007941acu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007941ac MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007941b3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007941b3 LEAVE */
    s3_instruction(c, 0x007941b4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007941b4 RET 0x4 */
}
void fn_0079423f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079423fu, 4u, 0xc41b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[1] + 0xcu)));  /* 0079423f MOVZX EAX,word ptr [ECX + 0xc] */
    s3_instruction(c, 0x00794243u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00794243 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00794247u, 6u, 0x3e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x3e8u);  /* 00794247 IMUL EAX,EAX,0x3e8 */
    s3_instruction(c, 0x0079424du, 4u, 0x8244c2bull, 0x0ull);
    {   /* 0079424d SUB ECX,dword ptr [ESP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[4] + 0x8u));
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
    s3_instruction(c, 0x00794251u, 2u, 0xc13bull, 0x0ull);
    {   /* 00794251 CMP EAX,ECX */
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
    s3_instruction(c, 0x00794253u, 2u, 0xc01bull, 0x0ull);
    {   /* 00794253 SBB EAX,EAX */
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
    s3_instruction(c, 0x00794255u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00794255 NEG EAX */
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
    s3_instruction(c, 0x00794257u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00794257 RET 0x8 */
}
void fn_00794265(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00794265u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00794265 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00794269u, 1u, 0x56ull, 0x0ull);
    {   /* 00794269 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079426au, 5u, 0x3e8beull, 0x0ull);
    c->r[6] = 0x3e8u;  /* 0079426a MOV ESI,0x3e8 */
    s3_instruction(c, 0x0079426fu, 2u, 0xd233ull, 0x0ull);
    {   /* 0079426f XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794271u, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x794271u);  /* 00794271 DIV ESI */
    s3_instruction(c, 0x00794273u, 1u, 0x5eull, 0x0ull);
    {   /* 00794273 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00794274u, 4u, 0xc418966ull, 0x0ull);
    wr16((c->r[1] + 0xcu), (uint16_t)((uint16_t)c->r[0]));  /* 00794274 MOV word ptr [ECX + 0xc],AX */
    s3_instruction(c, 0x00794278u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00794278 RET 0x4 */
}
void fn_0079427b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079427bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0079427b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079427du, 4u, 0xc418b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[1] + 0xcu))) & 0xffffu);  /* 0079427d MOV AX,word ptr [ECX + 0xc] */
    s3_instruction(c, 0x00794281u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00794281 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00794285u, 1u, 0x50ull, 0x0ull);
    {   /* 00794285 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00794286u, 5u, 0xffc93ce9e8ull, 0x0ull);
    {   /* 00794286 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x79428bu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0079428bu);
    s3_instruction(c, 0x0079428bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0079428b RET 0x4 */
}
void fn_00795f0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795f0fu, 3u, 0x20e983ull, 0x0ull);
    {   /* 00795f0f SUB ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x00795f12u, 5u, 0xffffe11ae9ull, 0x0ull);
    TAIL_FN(00794031); return;  /* 00795f12 JMP 0x794031 */
}
void fn_00795f17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795f17u, 3u, 0x20e983ull, 0x0ull);
    {   /* 00795f17 SUB ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x00795f1au, 5u, 0xfffe65f9e9ull, 0x0ull);
    c->eip = 0x795f1au; recomp_jump(c, 0x77c518u); return;  /* 00795f1a JMP 0x77c518 */
}
void fn_00795f1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795f1fu, 3u, 0x20e983ull, 0x0ull);
    {   /* 00795f1f SUB ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x00795f22u, 5u, 0xffffe230e9ull, 0x0ull);
    TAIL_FN(00794157); return;  /* 00795f22 JMP 0x794157 */
}
void fn_00795f27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795f27u, 3u, 0x24e983ull, 0x0ull);
    {   /* 00795f27 SUB ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x00795f2au, 5u, 0xfffe672be9ull, 0x0ull);
    c->eip = 0x795f2au; recomp_jump(c, 0x77c65au); return;  /* 00795f2a JMP 0x77c65a */
}
void fn_00795f2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795f2fu, 3u, 0x28e983ull, 0x0ull);
    {   /* 00795f2f SUB ECX,0x28 */
        uint32_t a_ = c->r[1], b_ = 0x28u;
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
    s3_instruction(c, 0x00795f32u, 5u, 0xfffe6723e9ull, 0x0ull);
    c->eip = 0x795f32u; recomp_jump(c, 0x77c65au); return;  /* 00795f32 JMP 0x77c65a */
}
void fn_00795f4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795f4fu, 3u, 0x20e983ull, 0x0ull);
    {   /* 00795f4f SUB ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x00795f52u, 5u, 0xfffe653ce9ull, 0x0ull);
    c->eip = 0x795f52u; recomp_jump(c, 0x77c493u); return;  /* 00795f52 JMP 0x77c493 */
}
