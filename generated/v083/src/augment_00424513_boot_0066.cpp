#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00663937(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00663937u, 1u, 0x56ull, 0x0ull);
    {   /* 00663937 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663938u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00663938 MOV ESI,ECX */
    s3_instruction(c, 0x0066393au, 7u, 0x48cbe83ull, 0x0ull);
    {   /* 0066393a CMP dword ptr [ESI + 0x48c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x48cu);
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
    s3_instruction(c, 0x00663941u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00663947; }  /* 00663941 JNE 0x663947 */
    s3_instruction(c, 0x00663943u, 2u, 0xc033ull, 0x0ull);
    {   /* 00663943 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663945u, 1u, 0x5eull, 0x0ull);
    {   /* 00663945 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00663946u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00663946 RET */
L_00663947: ;
    s3_instruction(c, 0x00663947u, 1u, 0x53ull, 0x0ull);
    {   /* 00663947 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663948u, 1u, 0x57ull, 0x0ull);
    {   /* 00663948 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663949u, 5u, 0x323909e8ull, 0x0ull);
    {   /* 00663949 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x66394eu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0066394eu);
    s3_instruction(c, 0x0066394eu, 6u, 0x490b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x490u));  /* 0066394e MOV ESI,dword ptr [ESI + 0x490] */
    s3_instruction(c, 0x00663954u, 2u, 0x16aull, 0x0ull);
    {   /* 00663954 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663956u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00663956 MOV EBX,EAX */
    s3_instruction(c, 0x00663958u, 1u, 0x5full, 0x0ull);
    {   /* 00663958 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00663959: ;
    s3_instruction(c, 0x00663959u, 2u, 0xf685ull, 0x0ull);
    {   /* 00663959 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066395bu, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066398f; }  /* 0066395b JE 0x66398f */
    s3_instruction(c, 0x0066395du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0066395d MOV ECX,ESI */
    s3_instruction(c, 0x0066395fu, 3u, 0x871ffull, 0x0ull);
    {   /* 0066395f PUSH dword ptr [ECX + 0x8] */
        uint32_t v_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663962u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00663962 MOV EAX,ESI */
    s3_instruction(c, 0x00663964u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 00663964 ADD ESI,-0x10 */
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
    s3_instruction(c, 0x00663967u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00663967 NEG EAX */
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
    s3_instruction(c, 0x00663969u, 2u, 0xc01bull, 0x0ull);
    {   /* 00663969 SBB EAX,EAX */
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
    s3_instruction(c, 0x0066396bu, 2u, 0xc623ull, 0x0ull);
    {   /* 0066396b AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066396du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0066396d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00663970u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00663970 MOV EDX,EAX */
    s3_instruction(c, 0x00663972u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00663972 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00663975u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00663975 NEG EDX */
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
    s3_instruction(c, 0x00663977u, 2u, 0xd21bull, 0x0ull);
    {   /* 00663977 SBB EDX,EDX */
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
    s3_instruction(c, 0x00663979u, 2u, 0xd023ull, 0x0ull);
    {   /* 00663979 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066397bu, 1u, 0x51ull, 0x0ull);
    {   /* 0066397b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066397cu, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 0066397c MOV ESI,EDX */
    s3_instruction(c, 0x0066397eu, 5u, 0xffdb2be0e8ull, 0x0ull);
    {   /* 0066397e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x663983u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00663983u);
    s3_instruction(c, 0x00663983u, 2u, 0xc32bull, 0x0ull);
    {   /* 00663983 SUB EAX,EBX */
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
    s3_instruction(c, 0x00663985u, 2u, 0xc73bull, 0x0ull);
    {   /* 00663985 CMP EAX,EDI */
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
    s3_instruction(c, 0x00663987u, 1u, 0x59ull, 0x0ull);
    {   /* 00663987 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663988u, 1u, 0x59ull, 0x0ull);
    {   /* 00663988 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663989u, 2u, 0xce7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00663959; }  /* 00663989 JL 0x663959 */
    s3_instruction(c, 0x0066398bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0066398b MOV EDI,EAX */
    s3_instruction(c, 0x0066398du, 2u, 0xcaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00663959;  /* 0066398d JMP 0x663959 */
L_0066398f: ;
    s3_instruction(c, 0x0066398fu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0066398f MOV EAX,EDI */
    s3_instruction(c, 0x00663991u, 1u, 0x5full, 0x0ull);
    {   /* 00663991 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00663992u, 1u, 0x5bull, 0x0ull);
    {   /* 00663992 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00663993u, 1u, 0x5eull, 0x0ull);
    {   /* 00663993 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00663994u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00663994 RET */
}
void fn_00663995(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00663995u, 5u, 0xaa13d4b8ull, 0x0ull);
    c->r[0] = 0xaa13d4u;  /* 00663995 MOV EAX,0xaa13d4 */
    s3_instruction(c, 0x0066399au, 5u, 0x3fd1f9e8ull, 0x0ull);
    {   /* 0066399a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x66399fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0066399fu);
    s3_instruction(c, 0x0066399fu, 3u, 0x48ec83ull, 0x0ull);
    {   /* 0066399f SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x006639a2u, 1u, 0x53ull, 0x0ull);
    {   /* 006639a2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006639a3u, 1u, 0x56ull, 0x0ull);
    {   /* 006639a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006639a4u, 1u, 0x57ull, 0x0ull);
    {   /* 006639a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006639a5u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006639a5 MOV EBX,ECX */
    s3_instruction(c, 0x006639a7u, 2u, 0xff33ull, 0x0ull);
    {   /* 006639a7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006639a9u, 6u, 0x2a4bb39ull, 0x0ull);
    {   /* 006639a9 CMP dword ptr [EBX + 0x2a4],EDI */
        uint32_t ad_ = (c->r[3] + 0x2a4u);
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
    s3_instruction(c, 0x006639afu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006639bb; }  /* 006639af JE 0x6639bb */
    s3_instruction(c, 0x006639b1u, 6u, 0x18c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x18cu));  /* 006639b1 MOV EAX,dword ptr [EBX + 0x18c] */
    s3_instruction(c, 0x006639b7u, 2u, 0xc73bull, 0x0ull);
    {   /* 006639b7 CMP EAX,EDI */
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
    s3_instruction(c, 0x006639b9u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006639c1; }  /* 006639b9 JNE 0x6639c1 */
L_006639bb: ;
    s3_instruction(c, 0x006639bbu, 6u, 0x188838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x188u));  /* 006639bb MOV EAX,dword ptr [EBX + 0x188] */
L_006639c1: ;
    s3_instruction(c, 0x006639c1u, 3u, 0x1470ffull, 0x0ull);
    {   /* 006639c1 PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006639c4u, 3u, 0xcc083ull, 0x0ull);
    {   /* 006639c4 ADD EAX,0xc */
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
    s3_instruction(c, 0x006639c7u, 1u, 0x50ull, 0x0ull);
    {   /* 006639c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006639c8u, 5u, 0xffe84785e8ull, 0x0ull);
    {   /* 006639c8 CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x6639cdu);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x006639cdu);
    s3_instruction(c, 0x006639cdu, 1u, 0x59ull, 0x0ull);
    {   /* 006639cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006639ceu, 3u, 0x4738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x4u);  /* 006639ce LEA ESI,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x006639d1u, 1u, 0x59ull, 0x0ull);
    {   /* 006639d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006639d2u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006639d2 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006639d5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006639d5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006639d7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006639d7 MOV ECX,ESI */
    s3_instruction(c, 0x006639d9u, 3u, 0x1050ffull, 0x0ull);
    {   /* 006639d9 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x6639dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006639dcu);
    s3_instruction(c, 0x006639dcu, 3u, 0x470ffull, 0x0ull);
    {   /* 006639dc PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006639dfu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006639df MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006639e1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006639e1 MOV ECX,ESI */
    s3_instruction(c, 0x006639e3u, 3u, 0x1050ffull, 0x0ull);
    {   /* 006639e3 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x6639e6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006639e6u);
    s3_instruction(c, 0x006639e6u, 2u, 0x30ffull, 0x0ull);
    {   /* 006639e6 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006639e8u, 5u, 0x325b06e8ull, 0x0ull);
    {   /* 006639e8 CALL 0x9894f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6639edu);
        recomp_call(c, 0x9894f3u);
    }
    s3_verify_return(c, 0x006639edu);
    s3_instruction(c, 0x006639edu, 1u, 0x50ull, 0x0ull);
    {   /* 006639ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006639eeu, 2u, 0x16aull, 0x0ull);
    {   /* 006639ee PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006639f0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006639f0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006639f3u, 5u, 0x3261a9e8ull, 0x0ull);
    {   /* 006639f3 CALL 0x989ba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6639f8u);
        recomp_call(c, 0x989ba1u);
    }
    s3_verify_return(c, 0x006639f8u);
    s3_instruction(c, 0x006639f8u, 3u, 0x14c483ull, 0x0ull);
    {   /* 006639f8 ADD ESP,0x14 */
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
    s3_instruction(c, 0x006639fbu, 6u, 0x2a4bb39ull, 0x0ull);
    {   /* 006639fb CMP dword ptr [EBX + 0x2a4],EDI */
        uint32_t ad_ = (c->r[3] + 0x2a4u);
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
    s3_instruction(c, 0x00663a01u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00663a0d; }  /* 00663a01 JE 0x663a0d */
    s3_instruction(c, 0x00663a03u, 6u, 0x18c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x18cu));  /* 00663a03 MOV EAX,dword ptr [EBX + 0x18c] */
    s3_instruction(c, 0x00663a09u, 2u, 0xc73bull, 0x0ull);
    {   /* 00663a09 CMP EAX,EDI */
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
    s3_instruction(c, 0x00663a0bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00663a13; }  /* 00663a0b JNE 0x663a13 */
L_00663a0d: ;
    s3_instruction(c, 0x00663a0du, 6u, 0x188838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x188u));  /* 00663a0d MOV EAX,dword ptr [EBX + 0x188] */
L_00663a13: ;
    s3_instruction(c, 0x00663a13u, 6u, 0x224b08bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x224u));  /* 00663a13 MOV ESI,dword ptr [EAX + 0x224] */
    s3_instruction(c, 0x00663a19u, 2u, 0xf73bull, 0x0ull);
    {   /* 00663a19 CMP ESI,EDI */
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
    s3_instruction(c, 0x00663a1bu, 6u, 0x1268e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00663b47; }  /* 00663a1b JLE 0x663b47 */
    s3_instruction(c, 0x00663a21u, 6u, 0x44cb3ffull, 0x0ull);
    {   /* 00663a21 PUSH dword ptr [EBX + 0x44c] */
        uint32_t v_ = rd32((c->r[3] + 0x44cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663a27u, 6u, 0x444838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x444u);  /* 00663a27 LEA EAX,dword ptr [EBX + 0x444] */
    s3_instruction(c, 0x00663a2du, 1u, 0x50ull, 0x0ull);
    {   /* 00663a2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663a2eu, 5u, 0xffdb2b30e8ull, 0x0ull);
    {   /* 00663a2e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x663a33u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00663a33u);
    s3_instruction(c, 0x00663a33u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00663a33 CMP EAX,0x3 */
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
    s3_instruction(c, 0x00663a36u, 1u, 0x59ull, 0x0ull);
    {   /* 00663a36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663a37u, 1u, 0x59ull, 0x0ull);
    {   /* 00663a37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663a38u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00663a45; }  /* 00663a38 JNE 0x663a45 */
    s3_instruction(c, 0x00663a3au, 2u, 0x156aull, 0x0ull);
    {   /* 00663a3a PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663a3cu, 6u, 0x3c0938dull, 0x0ull);
    c->r[2] = (c->r[3] + 0x3c0u);  /* 00663a3c LEA EDX,dword ptr [EBX + 0x3c0] */
    s3_instruction(c, 0x00663a42u, 1u, 0x59ull, 0x0ull);
    {   /* 00663a42 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663a43u, 2u, 0x13ebull, 0x0ull);
    goto L_00663a58;  /* 00663a43 JMP 0x663a58 */
L_00663a45: ;
    s3_instruction(c, 0x00663a45u, 5u, 0x3fe223e8ull, 0x0ull);
    {   /* 00663a45 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x663a4au);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x00663a4au);
    s3_instruction(c, 0x00663a4au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00663a4a CDQ */
    s3_instruction(c, 0x00663a4bu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x663a4bu);  /* 00663a4b IDIV ESI */
    s3_instruction(c, 0x00663a4du, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00663a4d MOV ECX,EDX */
    s3_instruction(c, 0x00663a4fu, 3u, 0x9c183ull, 0x0ull);
    {   /* 00663a4f ADD ECX,0x9 */
        uint32_t a_ = c->r[1], b_ = 0x9u;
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
    s3_instruction(c, 0x00663a52u, 6u, 0x3c0938dull, 0x0ull);
    c->r[2] = (c->r[3] + 0x3c0u);  /* 00663a52 LEA EDX,dword ptr [EBX + 0x3c0] */
L_00663a58: ;
    s3_instruction(c, 0x00663a58u, 5u, 0xffdb2b54e8ull, 0x0ull);
    {   /* 00663a58 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x663a5du);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00663a5du);
    s3_instruction(c, 0x00663a5du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00663a5d MOV ECX,EBX */
    s3_instruction(c, 0x00663a5fu, 6u, 0x3c88389ull, 0x0ull);
    wr32((c->r[3] + 0x3c8u), (uint32_t)(c->r[0]));  /* 00663a5f MOV dword ptr [EBX + 0x3c8],EAX */
    s3_instruction(c, 0x00663a65u, 5u, 0xf26e8ull, 0x0ull);
    {   /* 00663a65 CALL 0x664990 */
        c->r[4] -= 4; wr32(c->r[4], 0x663a6au);
        recomp_call(c, 0x664990u);
    }
    s3_verify_return(c, 0x00663a6au);
    s3_instruction(c, 0x00663a6au, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00663a6a PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663a6fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00663a6f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00663a72u, 5u, 0xffd9f50ee8ull, 0x0ull);
    {   /* 00663a72 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x663a77u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00663a77u);
    s3_instruction(c, 0x00663a77u, 6u, 0x118bb39ull, 0x0ull);
    {   /* 00663a77 CMP dword ptr [EBX + 0x118],EDI */
        uint32_t ad_ = (c->r[3] + 0x118u);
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
    s3_instruction(c, 0x00663a7du, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00663a7d MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00663a80u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00663a8c; }  /* 00663a80 JNE 0x663a8c */
    s3_instruction(c, 0x00663a82u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00663a82 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663a87u, 5u, 0x3fc358e8ull, 0x0ull);
    {   /* 00663a87 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x663a8cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00663a8cu);
L_00663a8c: ;
    s3_instruction(c, 0x00663a8cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00663a8c SUB ESP,0x10 */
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
    s3_instruction(c, 0x00663a8fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00663a8f MOV EDI,ESP */
    s3_instruction(c, 0x00663a91u, 6u, 0x118838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x118u));  /* 00663a91 MOV EAX,dword ptr [EBX + 0x118] */
    s3_instruction(c, 0x00663a97u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 00663a97 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00663a9au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00663a9a MOVSD */
    s3_instruction(c, 0x00663a9bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00663a9b MOVSD */
    s3_instruction(c, 0x00663a9cu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00663a9c MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00663a9eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00663a9e MOVSD */
    s3_instruction(c, 0x00663a9fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00663a9f MOVSD */
    s3_instruction(c, 0x00663aa0u, 2u, 0xff33ull, 0x0ull);
    {   /* 00663aa0 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663aa2u, 1u, 0x57ull, 0x0ull);
    {   /* 00663aa2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663aa3u, 1u, 0x57ull, 0x0ull);
    {   /* 00663aa3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663aa4u, 1u, 0x57ull, 0x0ull);
    {   /* 00663aa4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663aa5u, 1u, 0x57ull, 0x0ull);
    {   /* 00663aa5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663aa6u, 1u, 0x57ull, 0x0ull);
    {   /* 00663aa6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663aa7u, 1u, 0x57ull, 0x0ull);
    {   /* 00663aa7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663aa8u, 6u, 0x5148b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x514u);  /* 00663aa8 LEA ECX,dword ptr [EBX + 0x514] */
    s3_instruction(c, 0x00663aaeu, 1u, 0x51ull, 0x0ull);
    {   /* 00663aae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663aafu, 6u, 0x5108b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x510u);  /* 00663aaf LEA ECX,dword ptr [EBX + 0x510] */
    s3_instruction(c, 0x00663ab5u, 1u, 0x51ull, 0x0ull);
    {   /* 00663ab5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663ab6u, 1u, 0x50ull, 0x0ull);
    {   /* 00663ab6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663ab7u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00663ab7 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00663abau, 6u, 0x8c92ffull, 0x0ull);
    {   /* 00663aba CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x663ac0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00663ac0u);
    s3_instruction(c, 0x00663ac0u, 2u, 0xc73bull, 0x0ull);
    {   /* 00663ac0 CMP EAX,EDI */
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
    s3_instruction(c, 0x00663ac2u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00663ad2; }  /* 00663ac2 JGE 0x663ad2 */
    s3_instruction(c, 0x00663ac4u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00663ac4 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663ac9u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00663ac9 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663accu, 1u, 0x50ull, 0x0ull);
    {   /* 00663acc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663acdu, 5u, 0x3fc320e8ull, 0x0ull);
    {   /* 00663acd CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x663ad2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00663ad2u);
L_00663ad2: ;
    s3_instruction(c, 0x00663ad2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00663ad2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663ad6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00663ad6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00663ad9u, 1u, 0x50ull, 0x0ull);
    {   /* 00663ad9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663adau, 5u, 0xffd9ee3ee8ull, 0x0ull);
    {   /* 00663ada CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x663adfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00663adfu);
    s3_instruction(c, 0x00663adfu, 2u, 0xc73bull, 0x0ull);
    {   /* 00663adf CMP EAX,EDI */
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
    s3_instruction(c, 0x00663ae1u, 1u, 0x59ull, 0x0ull);
    {   /* 00663ae1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663ae2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00663aea; }  /* 00663ae2 JGE 0x663aea */
    s3_instruction(c, 0x00663ae4u, 1u, 0x50ull, 0x0ull);
    {   /* 00663ae4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663ae5u, 5u, 0x3fc2fae8ull, 0x0ull);
    {   /* 00663ae5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x663aeau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00663aeau);
L_00663aea: ;
    s3_instruction(c, 0x00663aeau, 6u, 0x118bb39ull, 0x0ull);
    {   /* 00663aea CMP dword ptr [EBX + 0x118],EDI */
        uint32_t ad_ = (c->r[3] + 0x118u);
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
    s3_instruction(c, 0x00663af0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00663afc; }  /* 00663af0 JNE 0x663afc */
    s3_instruction(c, 0x00663af2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00663af2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663af7u, 5u, 0x3fc2e8e8ull, 0x0ull);
    {   /* 00663af7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x663afcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00663afcu);
L_00663afc: ;
    s3_instruction(c, 0x00663afcu, 6u, 0x514838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x514u));  /* 00663afc MOV EAX,dword ptr [EBX + 0x514] */
    s3_instruction(c, 0x00663b02u, 6u, 0x5108b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x510u));  /* 00663b02 MOV ECX,dword ptr [EBX + 0x510] */
    s3_instruction(c, 0x00663b08u, 6u, 0x118b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x118u));  /* 00663b08 MOV ESI,dword ptr [EBX + 0x118] */
    s3_instruction(c, 0x00663b0eu, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 00663b0e MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x00663b10u, 1u, 0x50ull, 0x0ull);
    {   /* 00663b10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663b11u, 1u, 0x51ull, 0x0ull);
    {   /* 00663b11 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663b12u, 1u, 0x56ull, 0x0ull);
    {   /* 00663b12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663b13u, 3u, 0x4052ffull, 0x0ull);
    {   /* 00663b13 CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x663b16u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00663b16u);
    s3_instruction(c, 0x00663b16u, 2u, 0xc73bull, 0x0ull);
    {   /* 00663b16 CMP EAX,EDI */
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
    s3_instruction(c, 0x00663b18u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00663b26; }  /* 00663b18 JGE 0x663b26 */
    s3_instruction(c, 0x00663b1au, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00663b1a PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663b1fu, 1u, 0x56ull, 0x0ull);
    {   /* 00663b1f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663b20u, 1u, 0x50ull, 0x0ull);
    {   /* 00663b20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663b21u, 5u, 0x3fc2cce8ull, 0x0ull);
    {   /* 00663b21 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x663b26u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00663b26u);
L_00663b26: ;
    s3_instruction(c, 0x00663b26u, 2u, 0x26aull, 0x0ull);
    {   /* 00663b26 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663b28u, 6u, 0x450938dull, 0x0ull);
    c->r[2] = (c->r[3] + 0x450u);  /* 00663b28 LEA EDX,dword ptr [EBX + 0x450] */
    s3_instruction(c, 0x00663b2eu, 1u, 0x59ull, 0x0ull);
    {   /* 00663b2e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663b2fu, 5u, 0xfff7aa4ee8ull, 0x0ull);
    {   /* 00663b2f CALL 0x5de582 */
        c->r[4] -= 4; wr32(c->r[4], 0x663b34u);
        recomp_call(c, 0x5de582u);
    }
    s3_verify_return(c, 0x00663b34u);
    s3_instruction(c, 0x00663b34u, 2u, 0xff6aull, 0x0ull);
    {   /* 00663b34 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663b36u, 2u, 0xff6aull, 0x0ull);
    {   /* 00663b36 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663b38u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00663b38 MOV ECX,EBX */
    s3_instruction(c, 0x00663b3au, 6u, 0x4588389ull, 0x0ull);
    wr32((c->r[3] + 0x458u), (uint32_t)(c->r[0]));  /* 00663b3a MOV dword ptr [EBX + 0x458],EAX */
    s3_instruction(c, 0x00663b40u, 5u, 0xd79be8ull, 0x0ull);
    {   /* 00663b40 CALL 0x6712e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x663b45u);
        recomp_call(c, 0x6712e0u);
    }
    s3_verify_return(c, 0x00663b45u);
    s3_instruction(c, 0x00663b45u, 2u, 0xff33ull, 0x0ull);
    {   /* 00663b45 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00663b47: ;
    s3_instruction(c, 0x00663b47u, 6u, 0xec8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xecu);  /* 00663b47 LEA ECX,dword ptr [EBX + 0xec] */
    s3_instruction(c, 0x00663b4du, 5u, 0xffe11533e8ull, 0x0ull);
    {   /* 00663b4d CALL 0x475085 */
        c->r[4] -= 4; wr32(c->r[4], 0x663b52u);
        recomp_call(c, 0x475085u);
    }
    s3_verify_return(c, 0x00663b52u);
    s3_instruction(c, 0x00663b52u, 6u, 0x1008b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x100u);  /* 00663b52 LEA ECX,dword ptr [EBX + 0x100] */
    s3_instruction(c, 0x00663b58u, 5u, 0xffe11528e8ull, 0x0ull);
    {   /* 00663b58 CALL 0x475085 */
        c->r[4] -= 4; wr32(c->r[4], 0x663b5du);
        recomp_call(c, 0x475085u);
    }
    s3_verify_return(c, 0x00663b5du);
    s3_instruction(c, 0x00663b5du, 6u, 0xb08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb0u);  /* 00663b5d LEA ECX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x00663b63u, 5u, 0xf139e8ull, 0x0ull);
    {   /* 00663b63 CALL 0x672ca1 */
        c->r[4] -= 4; wr32(c->r[4], 0x663b68u);
        recomp_call(c, 0x672ca1u);
    }
    s3_verify_return(c, 0x00663b68u);
    s3_instruction(c, 0x00663b68u, 5u, 0x7fffffffb8ull, 0x0ull);
    c->r[0] = 0x7fffffffu;  /* 00663b68 MOV EAX,0x7fffffff */
    s3_instruction(c, 0x00663b6du, 6u, 0x45c8389ull, 0x0ull);
    wr32((c->r[3] + 0x45cu), (uint32_t)(c->r[0]));  /* 00663b6d MOV dword ptr [EBX + 0x45c],EAX */
    s3_instruction(c, 0x00663b73u, 6u, 0x4608389ull, 0x0ull);
    wr32((c->r[3] + 0x460u), (uint32_t)(c->r[0]));  /* 00663b73 MOV dword ptr [EBX + 0x460],EAX */
    s3_instruction(c, 0x00663b79u, 6u, 0x4648389ull, 0x0ull);
    wr32((c->r[3] + 0x464u), (uint32_t)(c->r[0]));  /* 00663b79 MOV dword ptr [EBX + 0x464],EAX */
    s3_instruction(c, 0x00663b7fu, 6u, 0x4688389ull, 0x0ull);
    wr32((c->r[3] + 0x468u), (uint32_t)(c->r[0]));  /* 00663b7f MOV dword ptr [EBX + 0x468],EAX */
    s3_instruction(c, 0x00663b85u, 6u, 0xd0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xd0u));  /* 00663b85 MOV EAX,dword ptr [EBX + 0xd0] */
    s3_instruction(c, 0x00663b8bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00663b8b CMP EAX,EDI */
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
    s3_instruction(c, 0x00663b8du, 6u, 0x1da840full, 0x0ull);
    if (c->eflags_zf) { goto L_00663d6d; }  /* 00663b8d JE 0x663d6d */
    s3_instruction(c, 0x00663b93u, 2u, 0x3ebull, 0x0ull);
    goto L_00663b98;  /* 00663b93 JMP 0x663b98 */
L_00663b95: ;
    s3_instruction(c, 0x00663b95u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00663b95 MOV EAX,dword ptr [EBP + -0x14] */
L_00663b98: ;
    s3_instruction(c, 0x00663b98u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00663b98 MOV ESI,EAX */
    s3_instruction(c, 0x00663b9au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00663b9a MOV ECX,EAX */
    s3_instruction(c, 0x00663b9cu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00663b9c ADD EAX,-0x10 */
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
    s3_instruction(c, 0x00663b9fu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00663b9f NEG ECX */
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
    s3_instruction(c, 0x00663ba1u, 2u, 0xc91bull, 0x0ull);
    {   /* 00663ba1 SBB ECX,ECX */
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
    s3_instruction(c, 0x00663ba3u, 2u, 0xc823ull, 0x0ull);
    {   /* 00663ba3 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663ba5u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00663ba5 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00663ba8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00663ba8 MOV ECX,EAX */
    s3_instruction(c, 0x00663baau, 3u, 0x10c083ull, 0x0ull);
    {   /* 00663baa ADD EAX,0x10 */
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
    s3_instruction(c, 0x00663badu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00663bad NEG ECX */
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
    s3_instruction(c, 0x00663bafu, 2u, 0xc91bull, 0x0ull);
    {   /* 00663baf SBB ECX,ECX */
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
    s3_instruction(c, 0x00663bb1u, 2u, 0xc823ull, 0x0ull);
    {   /* 00663bb1 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663bb3u, 3u, 0x1c7e39ull, 0x0ull);
    {   /* 00663bb3 CMP dword ptr [ESI + 0x1c],EDI */
        uint32_t ad_ = (c->r[6] + 0x1cu);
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
    s3_instruction(c, 0x00663bb6u, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 00663bb6 MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x00663bb9u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00663bb9 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00663bbcu, 6u, 0x1a2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00663d64; }  /* 00663bbc JE 0x663d64 */
    s3_instruction(c, 0x00663bc2u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00663bc2 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00663bc5u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00663bc5 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00663bc8u, 5u, 0x3be68ull, 0x0ull);
    {   /* 00663bc8 PUSH 0x3be */
        uint32_t v_ = 0x3beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663bcdu, 1u, 0x50ull, 0x0ull);
    {   /* 00663bcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663bceu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00663bce MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00663bd5u, 5u, 0x13ac2be8ull, 0x0ull);
    {   /* 00663bd5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x663bdau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00663bdau);
    s3_instruction(c, 0x00663bdau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00663bda MOV ECX,EAX */
    s3_instruction(c, 0x00663bdcu, 5u, 0xffda2695e8ull, 0x0ull);
    {   /* 00663bdc CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x663be1u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00663be1u);
    s3_instruction(c, 0x00663be1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00663be1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00663be3u, 1u, 0x57ull, 0x0ull);
    {   /* 00663be3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663be4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00663be4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00663be7u, 1u, 0x51ull, 0x0ull);
    {   /* 00663be7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663be8u, 1u, 0x50ull, 0x0ull);
    {   /* 00663be8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663be9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00663be9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00663bedu, 5u, 0xffde434ee8ull, 0x0ull);
    {   /* 00663bed CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x663bf2u);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x00663bf2u);
    s3_instruction(c, 0x00663bf2u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00663bf2 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00663bf5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00663bf5 ADD ESP,0xc */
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
    s3_instruction(c, 0x00663bf8u, 2u, 0xc73bull, 0x0ull);
    {   /* 00663bf8 CMP EAX,EDI */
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
    s3_instruction(c, 0x00663bfau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00663bfa MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00663bfeu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00663c0a; }  /* 00663bfe JE 0x663c0a */
    s3_instruction(c, 0x00663c00u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00663c00 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00663c03u, 1u, 0x50ull, 0x0ull);
    {   /* 00663c03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663c04u, 5u, 0xffd9f79ee8ull, 0x0ull);
    {   /* 00663c04 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x663c09u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00663c09u);
    s3_instruction(c, 0x00663c09u, 1u, 0x59ull, 0x0ull);
    {   /* 00663c09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00663c0a: ;
    s3_instruction(c, 0x00663c0au, 2u, 0x16aull, 0x0ull);
    {   /* 00663c0a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663c0cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00663c0c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663c0fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00663c0f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00663c12u, 5u, 0xffdad3c8e8ull, 0x0ull);
    {   /* 00663c12 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x663c17u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00663c17u);
    s3_instruction(c, 0x00663c17u, 3u, 0x1c7e39ull, 0x0ull);
    {   /* 00663c17 CMP dword ptr [ESI + 0x1c],EDI */
        uint32_t ad_ = (c->r[6] + 0x1cu);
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
    s3_instruction(c, 0x00663c1au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00663c1a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00663c1eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00663c2a; }  /* 00663c1e JNE 0x663c2a */
    s3_instruction(c, 0x00663c20u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00663c20 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663c25u, 5u, 0x3fc1bae8ull, 0x0ull);
    {   /* 00663c25 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x663c2au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00663c2au);
L_00663c2a: ;
    s3_instruction(c, 0x00663c2au, 3u, 0x1c768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x1cu));  /* 00663c2a MOV ESI,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00663c2du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00663c2d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00663c30u, 1u, 0x50ull, 0x0ull);
    {   /* 00663c30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663c31u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00663c31 MOV ECX,ESI */
    s3_instruction(c, 0x00663c33u, 5u, 0xffdb078ee8ull, 0x0ull);
    {   /* 00663c33 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x663c38u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00663c38u);
    s3_instruction(c, 0x00663c38u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00663c38 MOV ESI,EAX */
    s3_instruction(c, 0x00663c3au, 2u, 0x3e39ull, 0x0ull);
    {   /* 00663c3a CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x00663c3cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00663c3c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00663c40u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00663c4c; }  /* 00663c40 JNE 0x663c4c */
    s3_instruction(c, 0x00663c42u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00663c42 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663c47u, 5u, 0x3fc198e8ull, 0x0ull);
    {   /* 00663c47 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x663c4cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00663c4cu);
L_00663c4c: ;
    s3_instruction(c, 0x00663c4cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00663c4c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00663c4eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00663c4e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00663c50u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00663c50 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00663c53u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00663c53 MOV EDI,ESP */
    s3_instruction(c, 0x00663c55u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 00663c55 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00663c58u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00663c58 MOVSD */
    s3_instruction(c, 0x00663c59u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00663c59 MOVSD */
    s3_instruction(c, 0x00663c5au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00663c5a MOVSD */
    s3_instruction(c, 0x00663c5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00663c5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663c5cu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00663c5c MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00663c5fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00663c5f MOVSD */
    s3_instruction(c, 0x00663c60u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00663c60 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x663c63u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00663c63u);
    s3_instruction(c, 0x00663c63u, 2u, 0xc085ull, 0x0ull);
    {   /* 00663c63 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663c65u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00663c75; }  /* 00663c65 JGE 0x663c75 */
    s3_instruction(c, 0x00663c67u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00663c67 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663c6cu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00663c6c PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663c6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00663c6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663c70u, 5u, 0x3fc17de8ull, 0x0ull);
    {   /* 00663c70 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x663c75u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00663c75u);
L_00663c75: ;
    s3_instruction(c, 0x00663c75u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00663c75 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00663c78u, 5u, 0xffdb1a21e8ull, 0x0ull);
    {   /* 00663c78 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x663c7du);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00663c7du);
    s3_instruction(c, 0x00663c7du, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00663c7d LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00663c80u, 1u, 0x50ull, 0x0ull);
    {   /* 00663c80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663c81u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00663c81 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00663c85u, 5u, 0xffd9ec93e8ull, 0x0ull);
    {   /* 00663c85 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x663c8au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00663c8au);
    s3_instruction(c, 0x00663c8au, 2u, 0xc085ull, 0x0ull);
    {   /* 00663c8a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663c8cu, 1u, 0x59ull, 0x0ull);
    {   /* 00663c8c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663c8du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00663c95; }  /* 00663c8d JGE 0x663c95 */
    s3_instruction(c, 0x00663c8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00663c8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663c90u, 5u, 0x3fc14fe8ull, 0x0ull);
    {   /* 00663c90 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x663c95u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00663c95u);
L_00663c95: ;
    s3_instruction(c, 0x00663c95u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00663c95 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663c9au, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00663c9a LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00663c9du, 5u, 0xffd9f2e3e8ull, 0x0ull);
    {   /* 00663c9d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x663ca2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00663ca2u);
    s3_instruction(c, 0x00663ca2u, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 00663ca2 MOV ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00663ca5u, 4u, 0x1c7e83ull, 0x0ull);
    {   /* 00663ca5 CMP dword ptr [ESI + 0x1c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x1cu);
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
    s3_instruction(c, 0x00663ca9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00663ca9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00663cadu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00663cb9; }  /* 00663cad JNE 0x663cb9 */
    s3_instruction(c, 0x00663cafu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00663caf PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663cb4u, 5u, 0x3fc12be8ull, 0x0ull);
    {   /* 00663cb4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x663cb9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00663cb9u);
L_00663cb9: ;
    s3_instruction(c, 0x00663cb9u, 3u, 0x1c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 00663cb9 MOV ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00663cbcu, 5u, 0xffdd37b5e8ull, 0x0ull);
    {   /* 00663cbc CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x663cc1u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x00663cc1u);
    s3_instruction(c, 0x00663cc1u, 5u, 0xc805ull, 0x0ull);
    {   /* 00663cc1 ADD EAX,0xc8 */
        uint32_t a_ = c->r[0], b_ = 0xc8u;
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
    s3_instruction(c, 0x00663cc6u, 2u, 0x36aull, 0x0ull);
    {   /* 00663cc6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663cc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00663cc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663cc9u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00663cc9 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00663cccu, 5u, 0xffd9f2dae8ull, 0x0ull);
    {   /* 00663ccc CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x663cd1u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00663cd1u);
    s3_instruction(c, 0x00663cd1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00663cd1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00663cd4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00663cd4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663cd6u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00663cd6 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00663cdau, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00663ce9; }  /* 00663cda JNE 0x663ce9 */
    s3_instruction(c, 0x00663cdcu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00663cdc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663ce1u, 5u, 0x3fc0fee8ull, 0x0ull);
    {   /* 00663ce1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x663ce6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00663ce6u);
    s3_instruction(c, 0x00663ce6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00663ce6 MOV EAX,dword ptr [EBP + -0x10] */
L_00663ce9: ;
    s3_instruction(c, 0x00663ce9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00663ce9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00663cecu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00663cec MOV EDI,ESP */
    s3_instruction(c, 0x00663ceeu, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 00663cee LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00663cf1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00663cf1 MOVSD */
    s3_instruction(c, 0x00663cf2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00663cf2 MOVSD */
    s3_instruction(c, 0x00663cf3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00663cf3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00663cf5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00663cf5 MOVSD */
    s3_instruction(c, 0x00663cf6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00663cf6 MOVSD */
    s3_instruction(c, 0x00663cf7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00663cf7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00663cfau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00663cfa MOV EDI,ESP */
    s3_instruction(c, 0x00663cfcu, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 00663cfc LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00663cffu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00663cff MOVSD */
    s3_instruction(c, 0x00663d00u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00663d00 MOVSD */
    s3_instruction(c, 0x00663d01u, 2u, 0x6aull, 0x0ull);
    {   /* 00663d01 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663d03u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00663d03 MOVSD */
    s3_instruction(c, 0x00663d04u, 5u, 0xffffff0168ull, 0x0ull);
    {   /* 00663d04 PUSH 0xffffff01 */
        uint32_t v_ = 0xffffff01u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663d09u, 1u, 0x50ull, 0x0ull);
    {   /* 00663d09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663d0au, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00663d0a MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00663d0du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00663d0d MOVSD */
    s3_instruction(c, 0x00663d0eu, 6u, 0x9091ffull, 0x0ull);
    {   /* 00663d0e CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x663d14u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00663d14u);
    s3_instruction(c, 0x00663d14u, 2u, 0xc085ull, 0x0ull);
    {   /* 00663d14 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663d16u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00663d26; }  /* 00663d16 JGE 0x663d26 */
    s3_instruction(c, 0x00663d18u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00663d18 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663d1du, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00663d1d PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663d20u, 1u, 0x50ull, 0x0ull);
    {   /* 00663d20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663d21u, 5u, 0x3fc0cce8ull, 0x0ull);
    {   /* 00663d21 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x663d26u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00663d26u);
L_00663d26: ;
    s3_instruction(c, 0x00663d26u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00663d26 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00663d29u, 1u, 0x50ull, 0x0ull);
    {   /* 00663d29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663d2au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00663d2a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00663d2eu, 5u, 0xffd9ebeae8ull, 0x0ull);
    {   /* 00663d2e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x663d33u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00663d33u);
    s3_instruction(c, 0x00663d33u, 2u, 0xc085ull, 0x0ull);
    {   /* 00663d33 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663d35u, 1u, 0x59ull, 0x0ull);
    {   /* 00663d35 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663d36u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00663d3e; }  /* 00663d36 JGE 0x663d3e */
    s3_instruction(c, 0x00663d38u, 1u, 0x50ull, 0x0ull);
    {   /* 00663d38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663d39u, 5u, 0x3fc0a6e8ull, 0x0ull);
    {   /* 00663d39 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x663d3eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00663d3eu);
L_00663d3e: ;
    s3_instruction(c, 0x00663d3eu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00663d3e LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00663d41u, 1u, 0x50ull, 0x0ull);
    {   /* 00663d41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663d42u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00663d42 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00663d46u, 5u, 0xffd9ebd2e8ull, 0x0ull);
    {   /* 00663d46 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x663d4bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00663d4bu);
    s3_instruction(c, 0x00663d4bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00663d4b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663d4du, 1u, 0x59ull, 0x0ull);
    {   /* 00663d4d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663d4eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00663d56; }  /* 00663d4e JGE 0x663d56 */
    s3_instruction(c, 0x00663d50u, 1u, 0x50ull, 0x0ull);
    {   /* 00663d50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663d51u, 5u, 0x3fc08ee8ull, 0x0ull);
    {   /* 00663d51 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x663d56u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00663d56u);
L_00663d56: ;
    s3_instruction(c, 0x00663d56u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00663d56 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663d5au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00663d5a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00663d5du, 5u, 0xffdb193ce8ull, 0x0ull);
    {   /* 00663d5d CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x663d62u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00663d62u);
    s3_instruction(c, 0x00663d62u, 2u, 0xff33ull, 0x0ull);
    {   /* 00663d62 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00663d64: ;
    s3_instruction(c, 0x00663d64u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 00663d64 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00663d67u, 6u, 0xfffffe28850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00663b95; }  /* 00663d67 JNE 0x663b95 */
L_00663d6d: ;
    s3_instruction(c, 0x00663d6du, 6u, 0x188838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x188u));  /* 00663d6d MOV EAX,dword ptr [EBX + 0x188] */
    s3_instruction(c, 0x00663d73u, 3u, 0x1470ffull, 0x0ull);
    {   /* 00663d73 PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663d76u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00663d76 ADD EAX,0xc */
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
    s3_instruction(c, 0x00663d79u, 1u, 0x50ull, 0x0ull);
    {   /* 00663d79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663d7au, 5u, 0xffe843d3e8ull, 0x0ull);
    {   /* 00663d7a CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x663d7fu);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00663d7fu);
    s3_instruction(c, 0x00663d7fu, 5u, 0x8647023dull, 0x0ull);
    {   /* 00663d7f CMP EAX,0x864702 */
        uint32_t a_ = c->r[0], b_ = 0x864702u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663d84u, 1u, 0x59ull, 0x0ull);
    {   /* 00663d84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663d85u, 1u, 0x59ull, 0x0ull);
    {   /* 00663d85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663d86u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00663da2; }  /* 00663d86 JNE 0x663da2 */
    s3_instruction(c, 0x00663d88u, 6u, 0xaf46e005ddull, 0x0ull);
    fpush(c, rdf64(0xaf46e0u));  /* 00663d88 FLD double ptr [0xaf46e0] */
    s3_instruction(c, 0x00663d8eu, 1u, 0x57ull, 0x0ull);
    {   /* 00663d8e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663d8fu, 1u, 0x57ull, 0x0ull);
    {   /* 00663d8f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663d90u, 1u, 0x57ull, 0x0ull);
    {   /* 00663d90 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663d91u, 1u, 0x57ull, 0x0ull);
    {   /* 00663d91 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663d92u, 1u, 0x51ull, 0x0ull);
    {   /* 00663d92 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663d93u, 1u, 0x51ull, 0x0ull);
    {   /* 00663d93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663d94u, 6u, 0xbebf6c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf6cu);  /* 00663d94 MOV ECX,dword ptr [0xbebf6c] */
    s3_instruction(c, 0x00663d9au, 3u, 0x241cddull, 0x0ull);
    {   /* 00663d9a FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00663d9du, 5u, 0xffdd9c63e8ull, 0x0ull);
    {   /* 00663d9d CALL 0x43da05 */
        c->r[4] -= 4; wr32(c->r[4], 0x663da2u);
        recomp_call(c, 0x43da05u);
    }
    s3_verify_return(c, 0x00663da2u);
L_00663da2: ;
    s3_instruction(c, 0x00663da2u, 6u, 0x188838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x188u));  /* 00663da2 MOV EAX,dword ptr [EBX + 0x188] */
    s3_instruction(c, 0x00663da8u, 3u, 0x1470ffull, 0x0ull);
    {   /* 00663da8 PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663dabu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00663dab ADD EAX,0xc */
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
    s3_instruction(c, 0x00663daeu, 1u, 0x50ull, 0x0ull);
    {   /* 00663dae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663dafu, 5u, 0xffe8439ee8ull, 0x0ull);
    {   /* 00663daf CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x663db4u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00663db4u);
    s3_instruction(c, 0x00663db4u, 5u, 0x866e2a3dull, 0x0ull);
    {   /* 00663db4 CMP EAX,0x866e2a */
        uint32_t a_ = c->r[0], b_ = 0x866e2au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663db9u, 1u, 0x59ull, 0x0ull);
    {   /* 00663db9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663dbau, 1u, 0x59ull, 0x0ull);
    {   /* 00663dba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663dbbu, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00663ddc; }  /* 00663dbb JNE 0x663ddc */
    s3_instruction(c, 0x00663dbdu, 6u, 0xaf82a005ddull, 0x0ull);
    fpush(c, rdf64(0xaf82a0u));  /* 00663dbd FLD double ptr [0xaf82a0] */
    s3_instruction(c, 0x00663dc3u, 2u, 0x16aull, 0x0ull);
    {   /* 00663dc3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663dc5u, 5u, 0xfa068ull, 0x0ull);
    {   /* 00663dc5 PUSH 0xfa0 */
        uint32_t v_ = 0xfa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663dcau, 1u, 0x57ull, 0x0ull);
    {   /* 00663dca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663dcbu, 1u, 0x57ull, 0x0ull);
    {   /* 00663dcb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663dccu, 1u, 0x51ull, 0x0ull);
    {   /* 00663dcc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663dcdu, 1u, 0x51ull, 0x0ull);
    {   /* 00663dcd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663dceu, 6u, 0xbebf6c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf6cu);  /* 00663dce MOV ECX,dword ptr [0xbebf6c] */
    s3_instruction(c, 0x00663dd4u, 3u, 0x241cddull, 0x0ull);
    {   /* 00663dd4 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00663dd7u, 5u, 0xffdd9c29e8ull, 0x0ull);
    {   /* 00663dd7 CALL 0x43da05 */
        c->r[4] -= 4; wr32(c->r[4], 0x663ddcu);
        recomp_call(c, 0x43da05u);
    }
    s3_verify_return(c, 0x00663ddcu);
L_00663ddc: ;
    s3_instruction(c, 0x00663ddcu, 6u, 0x188838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x188u));  /* 00663ddc MOV EAX,dword ptr [EBX + 0x188] */
    s3_instruction(c, 0x00663de2u, 3u, 0x1470ffull, 0x0ull);
    {   /* 00663de2 PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663de5u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00663de5 ADD EAX,0xc */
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
    s3_instruction(c, 0x00663de8u, 1u, 0x50ull, 0x0ull);
    {   /* 00663de8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663de9u, 5u, 0xffe84364e8ull, 0x0ull);
    {   /* 00663de9 CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x663deeu);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00663deeu);
    s3_instruction(c, 0x00663deeu, 5u, 0x866e223dull, 0x0ull);
    {   /* 00663dee CMP EAX,0x866e22 */
        uint32_t a_ = c->r[0], b_ = 0x866e22u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663df3u, 1u, 0x59ull, 0x0ull);
    {   /* 00663df3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663df4u, 1u, 0x59ull, 0x0ull);
    {   /* 00663df4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663df5u, 5u, 0xbb8beull, 0x0ull);
    c->r[6] = 0xbb8u;  /* 00663df5 MOV ESI,0xbb8 */
    s3_instruction(c, 0x00663dfau, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00663e17; }  /* 00663dfa JNE 0x663e17 */
    s3_instruction(c, 0x00663dfcu, 6u, 0xaf829805ddull, 0x0ull);
    fpush(c, rdf64(0xaf8298u));  /* 00663dfc FLD double ptr [0xaf8298] */
    s3_instruction(c, 0x00663e02u, 2u, 0x16aull, 0x0ull);
    {   /* 00663e02 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663e04u, 1u, 0x56ull, 0x0ull);
    {   /* 00663e04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663e05u, 1u, 0x57ull, 0x0ull);
    {   /* 00663e05 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663e06u, 1u, 0x57ull, 0x0ull);
    {   /* 00663e06 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663e07u, 1u, 0x51ull, 0x0ull);
    {   /* 00663e07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663e08u, 1u, 0x51ull, 0x0ull);
    {   /* 00663e08 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663e09u, 6u, 0xbebf6c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf6cu);  /* 00663e09 MOV ECX,dword ptr [0xbebf6c] */
    s3_instruction(c, 0x00663e0fu, 3u, 0x241cddull, 0x0ull);
    {   /* 00663e0f FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00663e12u, 5u, 0xffdd9beee8ull, 0x0ull);
    {   /* 00663e12 CALL 0x43da05 */
        c->r[4] -= 4; wr32(c->r[4], 0x663e17u);
        recomp_call(c, 0x43da05u);
    }
    s3_verify_return(c, 0x00663e17u);
L_00663e17: ;
    s3_instruction(c, 0x00663e17u, 6u, 0x1889b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x188u));  /* 00663e17 MOV EBX,dword ptr [EBX + 0x188] */
    s3_instruction(c, 0x00663e1du, 3u, 0x1473ffull, 0x0ull);
    {   /* 00663e1d PUSH dword ptr [EBX + 0x14] */
        uint32_t v_ = rd32((c->r[3] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663e20u, 3u, 0xcc383ull, 0x0ull);
    {   /* 00663e20 ADD EBX,0xc */
        uint32_t a_ = c->r[3], b_ = 0xcu;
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
    s3_instruction(c, 0x00663e23u, 1u, 0x53ull, 0x0ull);
    {   /* 00663e23 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663e24u, 5u, 0xffe84329e8ull, 0x0ull);
    {   /* 00663e24 CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x663e29u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00663e29u);
    s3_instruction(c, 0x00663e29u, 5u, 0x86bc333dull, 0x0ull);
    {   /* 00663e29 CMP EAX,0x86bc33 */
        uint32_t a_ = c->r[0], b_ = 0x86bc33u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663e2eu, 1u, 0x59ull, 0x0ull);
    {   /* 00663e2e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663e2fu, 1u, 0x59ull, 0x0ull);
    {   /* 00663e2f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663e30u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00663e4c; }  /* 00663e30 JNE 0x663e4c */
    s3_instruction(c, 0x00663e32u, 6u, 0xaf82a005ddull, 0x0ull);
    fpush(c, rdf64(0xaf82a0u));  /* 00663e32 FLD double ptr [0xaf82a0] */
    s3_instruction(c, 0x00663e38u, 1u, 0x57ull, 0x0ull);
    {   /* 00663e38 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663e39u, 1u, 0x56ull, 0x0ull);
    {   /* 00663e39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663e3au, 1u, 0x57ull, 0x0ull);
    {   /* 00663e3a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663e3bu, 1u, 0x57ull, 0x0ull);
    {   /* 00663e3b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663e3cu, 1u, 0x51ull, 0x0ull);
    {   /* 00663e3c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663e3du, 1u, 0x51ull, 0x0ull);
    {   /* 00663e3d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663e3eu, 6u, 0xbebf6c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf6cu);  /* 00663e3e MOV ECX,dword ptr [0xbebf6c] */
    s3_instruction(c, 0x00663e44u, 3u, 0x241cddull, 0x0ull);
    {   /* 00663e44 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00663e47u, 5u, 0xffdd9bb9e8ull, 0x0ull);
    {   /* 00663e47 CALL 0x43da05 */
        c->r[4] -= 4; wr32(c->r[4], 0x663e4cu);
        recomp_call(c, 0x43da05u);
    }
    s3_verify_return(c, 0x00663e4cu);
L_00663e4c: ;
    s3_instruction(c, 0x00663e4cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00663e4c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00663e4fu, 1u, 0x5full, 0x0ull);
    {   /* 00663e4f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00663e50u, 1u, 0x5eull, 0x0ull);
    {   /* 00663e50 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00663e51u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00663e51 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00663e58u, 1u, 0x5bull, 0x0ull);
    {   /* 00663e58 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00663e59u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00663e59 LEAVE */
    s3_instruction(c, 0x00663e5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00663e5a RET */
}
void fn_00663e5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00663e5bu, 5u, 0xaa13e8b8ull, 0x0ull);
    c->r[0] = 0xaa13e8u;  /* 00663e5b MOV EAX,0xaa13e8 */
    s3_instruction(c, 0x00663e60u, 5u, 0x3fcd33e8ull, 0x0ull);
    {   /* 00663e60 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x663e65u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00663e65u);
    s3_instruction(c, 0x00663e65u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00663e65 SUB ESP,0x14 */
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
    s3_instruction(c, 0x00663e68u, 1u, 0x53ull, 0x0ull);
    {   /* 00663e68 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663e69u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00663e69 MOV EBX,ECX */
    s3_instruction(c, 0x00663e6bu, 7u, 0x2a4bb83ull, 0x0ull);
    {   /* 00663e6b CMP dword ptr [EBX + 0x2a4],0x0 */
        uint32_t ad_ = (c->r[3] + 0x2a4u);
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
    s3_instruction(c, 0x00663e72u, 1u, 0x56ull, 0x0ull);
    {   /* 00663e72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663e73u, 1u, 0x57ull, 0x0ull);
    {   /* 00663e73 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663e74u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00663e80; }  /* 00663e74 JE 0x663e80 */
    s3_instruction(c, 0x00663e76u, 6u, 0x18c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x18cu));  /* 00663e76 MOV EAX,dword ptr [EBX + 0x18c] */
    s3_instruction(c, 0x00663e7cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00663e7c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663e7eu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00663e86; }  /* 00663e7e JNE 0x663e86 */
L_00663e80: ;
    s3_instruction(c, 0x00663e80u, 6u, 0x188838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x188u));  /* 00663e80 MOV EAX,dword ptr [EBX + 0x188] */
L_00663e86: ;
    s3_instruction(c, 0x00663e86u, 3u, 0x1470ffull, 0x0ull);
    {   /* 00663e86 PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663e89u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00663e89 ADD EAX,0xc */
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
    s3_instruction(c, 0x00663e8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00663e8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663e8du, 5u, 0xffe842c0e8ull, 0x0ull);
    {   /* 00663e8d CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x663e92u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00663e92u);
    s3_instruction(c, 0x00663e92u, 1u, 0x59ull, 0x0ull);
    {   /* 00663e92 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663e93u, 3u, 0x4738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x4u);  /* 00663e93 LEA ESI,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00663e96u, 1u, 0x59ull, 0x0ull);
    {   /* 00663e96 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663e97u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00663e97 MOV EDI,EAX */
    s3_instruction(c, 0x00663e99u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00663e99 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00663e9bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00663e9b MOV ECX,ESI */
    s3_instruction(c, 0x00663e9du, 3u, 0x1050ffull, 0x0ull);
    {   /* 00663e9d CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x663ea0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00663ea0u);
    s3_instruction(c, 0x00663ea0u, 3u, 0x470ffull, 0x0ull);
    {   /* 00663ea0 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663ea3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00663ea3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00663ea5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00663ea5 MOV ECX,ESI */
    s3_instruction(c, 0x00663ea7u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00663ea7 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x663eaau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00663eaau);
    s3_instruction(c, 0x00663eaau, 2u, 0x30ffull, 0x0ull);
    {   /* 00663eaa PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663eacu, 5u, 0x325642e8ull, 0x0ull);
    {   /* 00663eac CALL 0x9894f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x663eb1u);
        recomp_call(c, 0x9894f3u);
    }
    s3_verify_return(c, 0x00663eb1u);
    s3_instruction(c, 0x00663eb1u, 1u, 0x50ull, 0x0ull);
    {   /* 00663eb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663eb2u, 2u, 0x16aull, 0x0ull);
    {   /* 00663eb2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663eb4u, 1u, 0x57ull, 0x0ull);
    {   /* 00663eb4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663eb5u, 5u, 0x325ce7e8ull, 0x0ull);
    {   /* 00663eb5 CALL 0x989ba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x663ebau);
        recomp_call(c, 0x989ba1u);
    }
    s3_verify_return(c, 0x00663ebau);
    s3_instruction(c, 0x00663ebau, 3u, 0x14c483ull, 0x0ull);
    {   /* 00663eba ADD ESP,0x14 */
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
    s3_instruction(c, 0x00663ebdu, 2u, 0xc6aull, 0x0ull);
    {   /* 00663ebd PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663ebfu, 6u, 0x3c0938dull, 0x0ull);
    c->r[2] = (c->r[3] + 0x3c0u);  /* 00663ebf LEA EDX,dword ptr [EBX + 0x3c0] */
    s3_instruction(c, 0x00663ec5u, 1u, 0x59ull, 0x0ull);
    {   /* 00663ec5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663ec6u, 5u, 0xffdb26e6e8ull, 0x0ull);
    {   /* 00663ec6 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x663ecbu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00663ecbu);
    s3_instruction(c, 0x00663ecbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00663ecb MOV ECX,EBX */
    s3_instruction(c, 0x00663ecdu, 6u, 0x3c88389ull, 0x0ull);
    wr32((c->r[3] + 0x3c8u), (uint32_t)(c->r[0]));  /* 00663ecd MOV dword ptr [EBX + 0x3c8],EAX */
    s3_instruction(c, 0x00663ed3u, 5u, 0xab8e8ull, 0x0ull);
    {   /* 00663ed3 CALL 0x664990 */
        c->r[4] -= 4; wr32(c->r[4], 0x663ed8u);
        recomp_call(c, 0x664990u);
    }
    s3_verify_return(c, 0x00663ed8u);
    s3_instruction(c, 0x00663ed8u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00663ed8 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00663edbu, 1u, 0x50ull, 0x0ull);
    {   /* 00663edb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663edcu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00663edc CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x663ee2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00663ee2u);
    s3_instruction(c, 0x00663ee2u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00663ee2 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00663ee5u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00663ee5 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663eeau, 1u, 0x50ull, 0x0ull);
    {   /* 00663eea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663eebu, 5u, 0xffd9ec9ce8ull, 0x0ull);
    {   /* 00663eeb CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x663ef0u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00663ef0u);
    s3_instruction(c, 0x00663ef0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00663ef0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663ef2u, 1u, 0x59ull, 0x0ull);
    {   /* 00663ef2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663ef3u, 1u, 0x59ull, 0x0ull);
    {   /* 00663ef3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663ef4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00663efc; }  /* 00663ef4 JGE 0x663efc */
    s3_instruction(c, 0x00663ef6u, 1u, 0x50ull, 0x0ull);
    {   /* 00663ef6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663ef7u, 5u, 0x3fbee8e8ull, 0x0ull);
    {   /* 00663ef7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x663efcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00663efcu);
L_00663efc: ;
    s3_instruction(c, 0x00663efcu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00663efc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663f00u, 7u, 0x118bb83ull, 0x0ull);
    {   /* 00663f00 CMP dword ptr [EBX + 0x118],0x0 */
        uint32_t ad_ = (c->r[3] + 0x118u);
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
    s3_instruction(c, 0x00663f07u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00663f13; }  /* 00663f07 JNE 0x663f13 */
    s3_instruction(c, 0x00663f09u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00663f09 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663f0eu, 5u, 0x3fbed1e8ull, 0x0ull);
    {   /* 00663f0e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x663f13u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00663f13u);
L_00663f13: ;
    s3_instruction(c, 0x00663f13u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00663f13 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00663f16u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00663f16 MOV EDI,ESP */
    s3_instruction(c, 0x00663f18u, 6u, 0x118838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x118u));  /* 00663f18 MOV EAX,dword ptr [EBX + 0x118] */
    s3_instruction(c, 0x00663f1eu, 3u, 0xe0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 00663f1e LEA ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00663f21u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00663f21 MOVSD */
    s3_instruction(c, 0x00663f22u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00663f22 MOVSD */
    s3_instruction(c, 0x00663f23u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00663f23 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00663f25u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00663f25 MOVSD */
    s3_instruction(c, 0x00663f26u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00663f26 MOVSD */
    s3_instruction(c, 0x00663f27u, 2u, 0xff33ull, 0x0ull);
    {   /* 00663f27 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663f29u, 1u, 0x57ull, 0x0ull);
    {   /* 00663f29 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663f2au, 1u, 0x57ull, 0x0ull);
    {   /* 00663f2a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663f2bu, 1u, 0x57ull, 0x0ull);
    {   /* 00663f2b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663f2cu, 1u, 0x57ull, 0x0ull);
    {   /* 00663f2c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663f2du, 1u, 0x57ull, 0x0ull);
    {   /* 00663f2d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663f2eu, 1u, 0x57ull, 0x0ull);
    {   /* 00663f2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663f2fu, 6u, 0x5148b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x514u);  /* 00663f2f LEA ECX,dword ptr [EBX + 0x514] */
    s3_instruction(c, 0x00663f35u, 1u, 0x51ull, 0x0ull);
    {   /* 00663f35 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663f36u, 6u, 0x5108b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x510u);  /* 00663f36 LEA ECX,dword ptr [EBX + 0x510] */
    s3_instruction(c, 0x00663f3cu, 1u, 0x51ull, 0x0ull);
    {   /* 00663f3c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663f3du, 1u, 0x50ull, 0x0ull);
    {   /* 00663f3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663f3eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00663f3e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00663f41u, 6u, 0x8c92ffull, 0x0ull);
    {   /* 00663f41 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x663f47u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00663f47u);
    s3_instruction(c, 0x00663f47u, 2u, 0xc73bull, 0x0ull);
    {   /* 00663f47 CMP EAX,EDI */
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
    s3_instruction(c, 0x00663f49u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00663f59; }  /* 00663f49 JGE 0x663f59 */
    s3_instruction(c, 0x00663f4bu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00663f4b PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663f50u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00663f50 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663f53u, 1u, 0x50ull, 0x0ull);
    {   /* 00663f53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663f54u, 5u, 0x3fbe99e8ull, 0x0ull);
    {   /* 00663f54 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x663f59u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00663f59u);
L_00663f59: ;
    s3_instruction(c, 0x00663f59u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00663f59 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00663f5du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00663f5d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00663f60u, 1u, 0x50ull, 0x0ull);
    {   /* 00663f60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663f61u, 5u, 0xffd9e9b7e8ull, 0x0ull);
    {   /* 00663f61 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x663f66u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00663f66u);
    s3_instruction(c, 0x00663f66u, 2u, 0xc73bull, 0x0ull);
    {   /* 00663f66 CMP EAX,EDI */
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
    s3_instruction(c, 0x00663f68u, 1u, 0x59ull, 0x0ull);
    {   /* 00663f68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663f69u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00663f71; }  /* 00663f69 JGE 0x663f71 */
    s3_instruction(c, 0x00663f6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00663f6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663f6cu, 5u, 0x3fbe73e8ull, 0x0ull);
    {   /* 00663f6c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x663f71u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00663f71u);
L_00663f71: ;
    s3_instruction(c, 0x00663f71u, 6u, 0x118bb39ull, 0x0ull);
    {   /* 00663f71 CMP dword ptr [EBX + 0x118],EDI */
        uint32_t ad_ = (c->r[3] + 0x118u);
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
    s3_instruction(c, 0x00663f77u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00663f83; }  /* 00663f77 JNE 0x663f83 */
    s3_instruction(c, 0x00663f79u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00663f79 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663f7eu, 5u, 0x3fbe61e8ull, 0x0ull);
    {   /* 00663f7e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x663f83u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00663f83u);
L_00663f83: ;
    s3_instruction(c, 0x00663f83u, 6u, 0x514838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x514u));  /* 00663f83 MOV EAX,dword ptr [EBX + 0x514] */
    s3_instruction(c, 0x00663f89u, 6u, 0x5108b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x510u));  /* 00663f89 MOV ECX,dword ptr [EBX + 0x510] */
    s3_instruction(c, 0x00663f8fu, 6u, 0x118b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x118u));  /* 00663f8f MOV ESI,dword ptr [EBX + 0x118] */
    s3_instruction(c, 0x00663f95u, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 00663f95 MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x00663f97u, 1u, 0x50ull, 0x0ull);
    {   /* 00663f97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663f98u, 1u, 0x51ull, 0x0ull);
    {   /* 00663f98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663f99u, 1u, 0x56ull, 0x0ull);
    {   /* 00663f99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663f9au, 3u, 0x4052ffull, 0x0ull);
    {   /* 00663f9a CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x663f9du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00663f9du);
    s3_instruction(c, 0x00663f9du, 2u, 0xc73bull, 0x0ull);
    {   /* 00663f9d CMP EAX,EDI */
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
    s3_instruction(c, 0x00663f9fu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00663fad; }  /* 00663f9f JGE 0x663fad */
    s3_instruction(c, 0x00663fa1u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00663fa1 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663fa6u, 1u, 0x56ull, 0x0ull);
    {   /* 00663fa6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663fa7u, 1u, 0x50ull, 0x0ull);
    {   /* 00663fa7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663fa8u, 5u, 0x3fbe45e8ull, 0x0ull);
    {   /* 00663fa8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x663fadu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00663fadu);
L_00663fad: ;
    s3_instruction(c, 0x00663fadu, 2u, 0x36aull, 0x0ull);
    {   /* 00663fad PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663fafu, 6u, 0x450938dull, 0x0ull);
    c->r[2] = (c->r[3] + 0x450u);  /* 00663faf LEA EDX,dword ptr [EBX + 0x450] */
    s3_instruction(c, 0x00663fb5u, 1u, 0x59ull, 0x0ull);
    {   /* 00663fb5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00663fb6u, 5u, 0xfff7a5c7e8ull, 0x0ull);
    {   /* 00663fb6 CALL 0x5de582 */
        c->r[4] -= 4; wr32(c->r[4], 0x663fbbu);
        recomp_call(c, 0x5de582u);
    }
    s3_verify_return(c, 0x00663fbbu);
    s3_instruction(c, 0x00663fbbu, 1u, 0x57ull, 0x0ull);
    {   /* 00663fbb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663fbcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00663fbc MOV ECX,EBX */
    s3_instruction(c, 0x00663fbeu, 6u, 0x4588389ull, 0x0ull);
    wr32((c->r[3] + 0x458u), (uint32_t)(c->r[0]));  /* 00663fbe MOV dword ptr [EBX + 0x458],EAX */
    s3_instruction(c, 0x00663fc4u, 5u, 0x19e8ull, 0x0ull);
    {   /* 00663fc4 CALL 0x663fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x663fc9u);
        recomp_call(c, 0x663fe2u);
    }
    s3_verify_return(c, 0x00663fc9u);
    s3_instruction(c, 0x00663fc9u, 1u, 0x50ull, 0x0ull);
    {   /* 00663fc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663fcau, 2u, 0xc6aull, 0x0ull);
    {   /* 00663fca PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663fccu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00663fcc MOV ECX,EBX */
    s3_instruction(c, 0x00663fceu, 5u, 0x99ede8ull, 0x0ull);
    {   /* 00663fce CALL 0x66d9c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x663fd3u);
        recomp_call(c, 0x66d9c0u);
    }
    s3_verify_return(c, 0x00663fd3u);
    s3_instruction(c, 0x00663fd3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00663fd3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00663fd6u, 1u, 0x5full, 0x0ull);
    {   /* 00663fd6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00663fd7u, 1u, 0x5eull, 0x0ull);
    {   /* 00663fd7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00663fd8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00663fd8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00663fdfu, 1u, 0x5bull, 0x0ull);
    {   /* 00663fdf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00663fe0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00663fe0 LEAVE */
    s3_instruction(c, 0x00663fe1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00663fe1 RET */
}
void fn_00664182(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00664182u, 5u, 0xaa1420b8ull, 0x0ull);
    c->r[0] = 0xaa1420u;  /* 00664182 MOV EAX,0xaa1420 */
    s3_instruction(c, 0x00664187u, 5u, 0x3fca0ce8ull, 0x0ull);
    {   /* 00664187 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x66418cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0066418cu);
    s3_instruction(c, 0x0066418cu, 3u, 0x24ec83ull, 0x0ull);
    {   /* 0066418c SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x0066418fu, 1u, 0x53ull, 0x0ull);
    {   /* 0066418f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664190u, 1u, 0x56ull, 0x0ull);
    {   /* 00664190 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664191u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00664191 MOV ESI,ECX */
    s3_instruction(c, 0x00664193u, 1u, 0x57ull, 0x0ull);
    {   /* 00664193 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664194u, 6u, 0x450968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x450u);  /* 00664194 LEA EDX,dword ptr [ESI + 0x450] */
    s3_instruction(c, 0x0066419au, 2u, 0xc933ull, 0x0ull);
    {   /* 0066419a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066419cu, 5u, 0xfff7a3e1e8ull, 0x0ull);
    {   /* 0066419c CALL 0x5de582 */
        c->r[4] -= 4; wr32(c->r[4], 0x6641a1u);
        recomp_call(c, 0x5de582u);
    }
    s3_verify_return(c, 0x006641a1u);
    s3_instruction(c, 0x006641a1u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 006641a1 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x006641a7u, 6u, 0x4588689ull, 0x0ull);
    wr32((c->r[6] + 0x458u), (uint32_t)(c->r[0]));  /* 006641a7 MOV dword ptr [ESI + 0x458],EAX */
    s3_instruction(c, 0x006641adu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006641ad LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006641b0u, 1u, 0x50ull, 0x0ull);
    {   /* 006641b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006641b1u, 2u, 0xd7ffull, 0x0ull);
    {   /* 006641b1 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x6641b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006641b3u);
    s3_instruction(c, 0x006641b3u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 006641b3 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x006641b8u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006641b8 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006641bbu, 1u, 0x53ull, 0x0ull);
    {   /* 006641bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006641bcu, 1u, 0x50ull, 0x0ull);
    {   /* 006641bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006641bdu, 5u, 0xffd9e9cae8ull, 0x0ull);
    {   /* 006641bd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6641c2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006641c2u);
    s3_instruction(c, 0x006641c2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006641c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006641c4u, 1u, 0x59ull, 0x0ull);
    {   /* 006641c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006641c5u, 1u, 0x59ull, 0x0ull);
    {   /* 006641c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006641c6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006641ce; }  /* 006641c6 JGE 0x6641ce */
    s3_instruction(c, 0x006641c8u, 1u, 0x50ull, 0x0ull);
    {   /* 006641c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006641c9u, 5u, 0x3fbc16e8ull, 0x0ull);
    {   /* 006641c9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6641ceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006641ceu);
L_006641ce: ;
    s3_instruction(c, 0x006641ceu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006641ce AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006641d2u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006641d2 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006641d5u, 1u, 0x50ull, 0x0ull);
    {   /* 006641d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006641d6u, 2u, 0xd7ffull, 0x0ull);
    {   /* 006641d6 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x6641d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006641d8u);
    s3_instruction(c, 0x006641d8u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006641d8 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006641dbu, 1u, 0x53ull, 0x0ull);
    {   /* 006641db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006641dcu, 1u, 0x50ull, 0x0ull);
    {   /* 006641dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006641ddu, 5u, 0xffd9e9aae8ull, 0x0ull);
    {   /* 006641dd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6641e2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006641e2u);
    s3_instruction(c, 0x006641e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006641e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006641e4u, 1u, 0x59ull, 0x0ull);
    {   /* 006641e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006641e5u, 1u, 0x59ull, 0x0ull);
    {   /* 006641e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006641e6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006641ee; }  /* 006641e6 JGE 0x6641ee */
    s3_instruction(c, 0x006641e8u, 1u, 0x50ull, 0x0ull);
    {   /* 006641e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006641e9u, 5u, 0x3fbbf6e8ull, 0x0ull);
    {   /* 006641e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6641eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006641eeu);
L_006641ee: ;
    s3_instruction(c, 0x006641eeu, 6u, 0x4c0c681ull, 0x0ull);
    {   /* 006641ee ADD ESI,0x4c0 */
        uint32_t a_ = c->r[6], b_ = 0x4c0u;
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
    s3_instruction(c, 0x006641f4u, 3u, 0x3e83ull, 0x0ull);
    {   /* 006641f4 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x006641f7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006641f7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006641fbu, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 006641fb MOV EDI,0x80004003 */
    s3_instruction(c, 0x00664200u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00664208; }  /* 00664200 JNE 0x664208 */
    s3_instruction(c, 0x00664202u, 1u, 0x57ull, 0x0ull);
    {   /* 00664202 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664203u, 5u, 0x3fbbdce8ull, 0x0ull);
    {   /* 00664203 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x664208u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00664208u);
L_00664208: ;
    s3_instruction(c, 0x00664208u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00664208 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0066420au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0066420a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0066420du, 1u, 0x50ull, 0x0ull);
    {   /* 0066420d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066420eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0066420e MOV ECX,ESI */
    s3_instruction(c, 0x00664210u, 5u, 0xffdb01b1e8ull, 0x0ull);
    {   /* 00664210 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x664215u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00664215u);
    s3_instruction(c, 0x00664215u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00664215 MOV ESI,EAX */
    s3_instruction(c, 0x00664217u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00664217 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0066421au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0066421a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0066421eu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00664226; }  /* 0066421e JNE 0x664226 */
    s3_instruction(c, 0x00664220u, 1u, 0x57ull, 0x0ull);
    {   /* 00664220 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664221u, 5u, 0x3fbbbee8ull, 0x0ull);
    {   /* 00664221 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x664226u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00664226u);
L_00664226: ;
    s3_instruction(c, 0x00664226u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00664226 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00664228u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00664228 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0066422bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0066422b MOV EDI,ESP */
    s3_instruction(c, 0x0066422du, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 0066422d LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00664230u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00664230 MOVSD */
    s3_instruction(c, 0x00664231u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00664231 MOVSD */
    s3_instruction(c, 0x00664232u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00664232 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00664234u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00664234 MOVSD */
    s3_instruction(c, 0x00664235u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00664235 MOVSD */
    s3_instruction(c, 0x00664236u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00664236 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00664239u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00664239 MOV EDI,ESP */
    s3_instruction(c, 0x0066423bu, 3u, 0xe0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 0066423b LEA ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0066423eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0066423e MOVSD */
    s3_instruction(c, 0x0066423fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0066423f MOVSD */
    s3_instruction(c, 0x00664240u, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 00664240 MOV EAX,0xff */
    s3_instruction(c, 0x00664245u, 1u, 0x50ull, 0x0ull);
    {   /* 00664245 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664246u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00664246 MOVSD */
    s3_instruction(c, 0x00664247u, 1u, 0x50ull, 0x0ull);
    {   /* 00664247 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664248u, 1u, 0x53ull, 0x0ull);
    {   /* 00664248 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664249u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00664249 MOVSD */
    s3_instruction(c, 0x0066424au, 6u, 0x9091ffull, 0x0ull);
    {   /* 0066424a CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x664250u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00664250u);
    s3_instruction(c, 0x00664250u, 2u, 0xc085ull, 0x0ull);
    {   /* 00664250 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00664252u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00664260; }  /* 00664252 JGE 0x664260 */
    s3_instruction(c, 0x00664254u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00664254 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664259u, 1u, 0x53ull, 0x0ull);
    {   /* 00664259 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066425au, 1u, 0x50ull, 0x0ull);
    {   /* 0066425a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066425bu, 5u, 0x3fbb92e8ull, 0x0ull);
    {   /* 0066425b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x664260u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00664260u);
L_00664260: ;
    s3_instruction(c, 0x00664260u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00664260 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00664263u, 2u, 0xc085ull, 0x0ull);
    {   /* 00664263 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00664265u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00664265 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00664269u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00664271; }  /* 00664269 JE 0x664271 */
    s3_instruction(c, 0x0066426bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0066426b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0066426du, 1u, 0x50ull, 0x0ull);
    {   /* 0066426d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066426eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0066426e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x664271u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00664271u);
L_00664271: ;
    s3_instruction(c, 0x00664271u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00664271 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00664275u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00664275 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00664278u, 1u, 0x50ull, 0x0ull);
    {   /* 00664278 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664279u, 5u, 0xffd9e69fe8ull, 0x0ull);
    {   /* 00664279 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x66427eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0066427eu);
    s3_instruction(c, 0x0066427eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0066427e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00664280u, 1u, 0x59ull, 0x0ull);
    {   /* 00664280 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00664281u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00664289; }  /* 00664281 JGE 0x664289 */
    s3_instruction(c, 0x00664283u, 1u, 0x50ull, 0x0ull);
    {   /* 00664283 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664284u, 5u, 0x3fbb5be8ull, 0x0ull);
    {   /* 00664284 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x664289u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00664289u);
L_00664289: ;
    s3_instruction(c, 0x00664289u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00664289 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066428du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0066428d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00664290u, 1u, 0x50ull, 0x0ull);
    {   /* 00664290 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664291u, 5u, 0xffd9e687e8ull, 0x0ull);
    {   /* 00664291 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x664296u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00664296u);
    s3_instruction(c, 0x00664296u, 2u, 0xc085ull, 0x0ull);
    {   /* 00664296 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00664298u, 1u, 0x59ull, 0x0ull);
    {   /* 00664298 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00664299u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006642a1; }  /* 00664299 JGE 0x6642a1 */
    s3_instruction(c, 0x0066429bu, 1u, 0x50ull, 0x0ull);
    {   /* 0066429b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066429cu, 5u, 0x3fbb43e8ull, 0x0ull);
    {   /* 0066429c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6642a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006642a1u);
L_006642a1: ;
    s3_instruction(c, 0x006642a1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006642a1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006642a4u, 1u, 0x5full, 0x0ull);
    {   /* 006642a4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006642a5u, 1u, 0x5eull, 0x0ull);
    {   /* 006642a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006642a6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006642a6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006642adu, 1u, 0x5bull, 0x0ull);
    {   /* 006642ad POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006642aeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006642ae LEAVE */
    s3_instruction(c, 0x006642afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006642af RET */
}
void fn_00664784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00664784u, 5u, 0xaa1458b8ull, 0x0ull);
    c->r[0] = 0xaa1458u;  /* 00664784 MOV EAX,0xaa1458 */
    s3_instruction(c, 0x00664789u, 5u, 0x3fc40ae8ull, 0x0ull);
    {   /* 00664789 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x66478eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0066478eu);
    s3_instruction(c, 0x0066478eu, 3u, 0x1cec83ull, 0x0ull);
    {   /* 0066478e SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x00664791u, 1u, 0x53ull, 0x0ull);
    {   /* 00664791 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664792u, 1u, 0x56ull, 0x0ull);
    {   /* 00664792 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664793u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00664793 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00664795u, 1u, 0x57ull, 0x0ull);
    {   /* 00664795 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664796u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00664796 MOV ESI,ECX */
    s3_instruction(c, 0x00664798u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00664798 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0066479bu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0066479b MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0066479eu, 2u, 0x36aull, 0x0ull);
    {   /* 0066479e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006647a0u, 1u, 0x53ull, 0x0ull);
    {   /* 006647a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006647a1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006647a1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006647a4u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006647a4 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x006647a7u, 5u, 0xffd9e7ffe8ull, 0x0ull);
    {   /* 006647a7 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6647acu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006647acu);
    s3_instruction(c, 0x006647acu, 6u, 0x4c0c681ull, 0x0ull);
    {   /* 006647ac ADD ESI,0x4c0 */
        uint32_t a_ = c->r[6], b_ = 0x4c0u;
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
    s3_instruction(c, 0x006647b2u, 2u, 0x1e39ull, 0x0ull);
    {   /* 006647b2 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x006647b4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006647b4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006647b8u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 006647b8 MOV EDI,0x80004003 */
    s3_instruction(c, 0x006647bdu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006647c5; }  /* 006647bd JNE 0x6647c5 */
    s3_instruction(c, 0x006647bfu, 1u, 0x57ull, 0x0ull);
    {   /* 006647bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006647c0u, 5u, 0x3fb61fe8ull, 0x0ull);
    {   /* 006647c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6647c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006647c5u);
L_006647c5: ;
    s3_instruction(c, 0x006647c5u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006647c5 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006647c7u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006647c7 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006647cau, 1u, 0x50ull, 0x0ull);
    {   /* 006647ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006647cbu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006647cb LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006647ceu, 1u, 0x50ull, 0x0ull);
    {   /* 006647ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006647cfu, 5u, 0xffdc155ae8ull, 0x0ull);
    {   /* 006647cf CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6647d4u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x006647d4u);
    s3_instruction(c, 0x006647d4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006647d4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006647d6u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 006647d6 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006647d9u, 2u, 0xf03bull, 0x0ull);
    {   /* 006647d9 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006647dbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006647db MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006647dfu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006647f6; }  /* 006647df JE 0x6647f6 */
    s3_instruction(c, 0x006647e1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006647e1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006647e4u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006647e4 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006647e7u, 5u, 0xffdb0ecce8ull, 0x0ull);
    {   /* 006647e7 CALL 0x4156b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6647ecu);
        recomp_call(c, 0x4156b8u);
    }
    s3_verify_return(c, 0x006647ecu);
    s3_instruction(c, 0x006647ecu, 2u, 0xf33bull, 0x0ull);
    {   /* 006647ec CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006647eeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006647f6; }  /* 006647ee JE 0x6647f6 */
    s3_instruction(c, 0x006647f0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006647f0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006647f2u, 1u, 0x56ull, 0x0ull);
    {   /* 006647f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006647f3u, 3u, 0x850ffull, 0x0ull);
    {   /* 006647f3 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6647f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006647f6u);
L_006647f6: ;
    s3_instruction(c, 0x006647f6u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006647f6 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006647f9u, 2u, 0xc33bull, 0x0ull);
    {   /* 006647f9 CMP EAX,EBX */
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
    s3_instruction(c, 0x006647fbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006647fb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006647ffu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00664807; }  /* 006647ff JE 0x664807 */
    s3_instruction(c, 0x00664801u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00664801 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00664803u, 1u, 0x50ull, 0x0ull);
    {   /* 00664803 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664804u, 3u, 0x851ffull, 0x0ull);
    {   /* 00664804 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x664807u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00664807u);
L_00664807: ;
    s3_instruction(c, 0x00664807u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00664807 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0066480au, 1u, 0x50ull, 0x0ull);
    {   /* 0066480a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066480bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0066480b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0066480eu, 5u, 0xffd9e10ae8ull, 0x0ull);
    {   /* 0066480e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x664813u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00664813u);
    s3_instruction(c, 0x00664813u, 2u, 0xc33bull, 0x0ull);
    {   /* 00664813 CMP EAX,EBX */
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
    s3_instruction(c, 0x00664815u, 1u, 0x59ull, 0x0ull);
    {   /* 00664815 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00664816u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0066481e; }  /* 00664816 JGE 0x66481e */
    s3_instruction(c, 0x00664818u, 1u, 0x50ull, 0x0ull);
    {   /* 00664818 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664819u, 5u, 0x3fb5c6e8ull, 0x0ull);
    {   /* 00664819 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x66481eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0066481eu);
L_0066481e: ;
    s3_instruction(c, 0x0066481eu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0066481e CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00664821u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00664829; }  /* 00664821 JNE 0x664829 */
    s3_instruction(c, 0x00664823u, 1u, 0x57ull, 0x0ull);
    {   /* 00664823 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664824u, 5u, 0x3fb5bbe8ull, 0x0ull);
    {   /* 00664824 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x664829u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00664829u);
L_00664829: ;
    s3_instruction(c, 0x00664829u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00664829 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0066482cu, 5u, 0xffdaa891e8ull, 0x0ull);
    {   /* 0066482c CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x664831u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00664831u);
    s3_instruction(c, 0x00664831u, 2u, 0xc085ull, 0x0ull);
    {   /* 00664831 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00664833u, 2u, 0x167eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0066484b; }  /* 00664833 JLE 0x66484b */
    s3_instruction(c, 0x00664835u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00664835 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00664838u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00664840; }  /* 00664838 JNE 0x664840 */
    s3_instruction(c, 0x0066483au, 1u, 0x57ull, 0x0ull);
    {   /* 0066483a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066483bu, 5u, 0x3fb5a4e8ull, 0x0ull);
    {   /* 0066483b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x664840u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00664840u);
L_00664840: ;
    s3_instruction(c, 0x00664840u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00664840 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00664843u, 5u, 0xffdaa87ae8ull, 0x0ull);
    {   /* 00664843 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x664848u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00664848u);
    s3_instruction(c, 0x00664848u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00664848 MOV dword ptr [EBP + -0x14],EAX */
L_0066484b: ;
    s3_instruction(c, 0x0066484bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0066484b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0066484eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0066484e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00664852u, 1u, 0x5full, 0x0ull);
    {   /* 00664852 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00664853u, 1u, 0x5eull, 0x0ull);
    {   /* 00664853 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00664854u, 2u, 0xc33bull, 0x0ull);
    {   /* 00664854 CMP EAX,EBX */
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
    s3_instruction(c, 0x00664856u, 1u, 0x5bull, 0x0ull);
    {   /* 00664856 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00664857u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066485f; }  /* 00664857 JE 0x66485f */
    s3_instruction(c, 0x00664859u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00664859 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0066485bu, 1u, 0x50ull, 0x0ull);
    {   /* 0066485b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066485cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0066485c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x66485fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0066485fu);
L_0066485f: ;
    s3_instruction(c, 0x0066485fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0066485f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00664862u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00664862 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00664865u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00664865 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0066486cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0066486c LEAVE */
    s3_instruction(c, 0x0066486du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066486d RET */
}
