#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00891070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00891070u, 5u, 0xacbe52b8ull, 0x0ull);
    c->r[0] = 0xacbe52u;  /* 00891070 MOV EAX,0xacbe52 */
    s3_instruction(c, 0x00891075u, 5u, 0x1cfb1ee8ull, 0x0ull);
    {   /* 00891075 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x89107au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0089107au);
    s3_instruction(c, 0x0089107au, 3u, 0x4cec83ull, 0x0ull);
    {   /* 0089107a SUB ESP,0x4c */
        uint32_t a_ = c->r[4], b_ = 0x4cu;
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
    s3_instruction(c, 0x0089107du, 1u, 0x53ull, 0x0ull);
    {   /* 0089107d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089107eu, 1u, 0x56ull, 0x0ull);
    {   /* 0089107e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089107fu, 1u, 0x57ull, 0x0ull);
    {   /* 0089107f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891080u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00891080 MOV EBX,ECX */
    s3_instruction(c, 0x00891082u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00891082 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891087u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00891087 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0089108au, 5u, 0xffb71ef6e8ull, 0x0ull);
    {   /* 0089108a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x89108fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0089108fu);
    s3_instruction(c, 0x0089108fu, 2u, 0xff33ull, 0x0ull);
    {   /* 0089108f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00891091u, 2u, 0x36aull, 0x0ull);
    {   /* 00891091 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891093u, 1u, 0x57ull, 0x0ull);
    {   /* 00891093 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891094u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00891094 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00891097u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00891097 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0089109au, 5u, 0xffb71f0ce8ull, 0x0ull);
    {   /* 0089109a CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x89109fu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0089109fu);
    s3_instruction(c, 0x0089109fu, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 0089109f CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x008910a5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008910a5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008910a9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008910b5; }  /* 008910a9 JNE 0x8910b5 */
    s3_instruction(c, 0x008910abu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008910ab PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008910b0u, 5u, 0x1ced2fe8ull, 0x0ull);
    {   /* 008910b0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8910b5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008910b5u);
L_008910b5: ;
    s3_instruction(c, 0x008910b5u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 008910b5 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x008910bbu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 008910bb LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008910beu, 1u, 0x50ull, 0x0ull);
    {   /* 008910be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008910bfu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 008910bf LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008910c2u, 1u, 0x50ull, 0x0ull);
    {   /* 008910c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008910c3u, 1u, 0x57ull, 0x0ull);
    {   /* 008910c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008910c4u, 1u, 0x57ull, 0x0ull);
    {   /* 008910c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008910c5u, 1u, 0x57ull, 0x0ull);
    {   /* 008910c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008910c6u, 1u, 0x57ull, 0x0ull);
    {   /* 008910c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008910c7u, 1u, 0x57ull, 0x0ull);
    {   /* 008910c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008910c8u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008910c8 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008910cbu, 1u, 0x50ull, 0x0ull);
    {   /* 008910cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008910ccu, 5u, 0xffb95bade8ull, 0x0ull);
    {   /* 008910cc CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x8910d1u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x008910d1u);
    s3_instruction(c, 0x008910d1u, 6u, 0xbcb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xbcu);  /* 008910d1 LEA ESI,dword ptr [EBX + 0xbc] */
    s3_instruction(c, 0x008910d7u, 1u, 0x50ull, 0x0ull);
    {   /* 008910d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008910d8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008910d8 MOV ECX,ESI */
    s3_instruction(c, 0x008910dau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008910da MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008910deu, 5u, 0xffb99843e8ull, 0x0ull);
    {   /* 008910de CALL 0x42a926 */
        c->r[4] -= 4; wr32(c->r[4], 0x8910e3u);
        recomp_call(c, 0x42a926u);
    }
    s3_verify_return(c, 0x008910e3u);
    s3_instruction(c, 0x008910e3u, 2u, 0xc73bull, 0x0ull);
    {   /* 008910e3 CMP EAX,EDI */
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
    s3_instruction(c, 0x008910e5u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008910f4; }  /* 008910e5 JGE 0x8910f4 */
    s3_instruction(c, 0x008910e7u, 5u, 0x800040023dull, 0x0ull);
    {   /* 008910e7 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008910ecu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008910f4; }  /* 008910ec JE 0x8910f4 */
    s3_instruction(c, 0x008910eeu, 1u, 0x50ull, 0x0ull);
    {   /* 008910ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008910efu, 5u, 0x1cecf0e8ull, 0x0ull);
    {   /* 008910ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8910f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008910f4u);
L_008910f4: ;
    s3_instruction(c, 0x008910f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008910f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008910f7u, 5u, 0xffb845c9e8ull, 0x0ull);
    {   /* 008910f7 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8910fcu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x008910fcu);
    s3_instruction(c, 0x008910fcu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008910fc AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00891100u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00891100 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00891103u, 1u, 0x50ull, 0x0ull);
    {   /* 00891103 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891104u, 5u, 0xffb71814e8ull, 0x0ull);
    {   /* 00891104 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x891109u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00891109u);
    s3_instruction(c, 0x00891109u, 2u, 0xc73bull, 0x0ull);
    {   /* 00891109 CMP EAX,EDI */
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
    s3_instruction(c, 0x0089110bu, 1u, 0x59ull, 0x0ull);
    {   /* 0089110b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0089110cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00891114; }  /* 0089110c JGE 0x891114 */
    s3_instruction(c, 0x0089110eu, 1u, 0x50ull, 0x0ull);
    {   /* 0089110e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089110fu, 5u, 0x1cecd0e8ull, 0x0ull);
    {   /* 0089110f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x891114u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00891114u);
L_00891114: ;
    s3_instruction(c, 0x00891114u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00891114 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00891118u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00891118 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0089111bu, 1u, 0x50ull, 0x0ull);
    {   /* 0089111b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089111cu, 5u, 0xffb717fce8ull, 0x0ull);
    {   /* 0089111c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x891121u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00891121u);
    s3_instruction(c, 0x00891121u, 2u, 0xc73bull, 0x0ull);
    {   /* 00891121 CMP EAX,EDI */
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
    s3_instruction(c, 0x00891123u, 1u, 0x59ull, 0x0ull);
    {   /* 00891123 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00891124u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0089112c; }  /* 00891124 JGE 0x89112c */
    s3_instruction(c, 0x00891126u, 1u, 0x50ull, 0x0ull);
    {   /* 00891126 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891127u, 5u, 0x1cecb8e8ull, 0x0ull);
    {   /* 00891127 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x89112cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0089112cu);
L_0089112c: ;
    s3_instruction(c, 0x0089112cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0089112c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0089112fu, 1u, 0x50ull, 0x0ull);
    {   /* 0089112f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891130u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00891130 MOV ECX,EBX */
    s3_instruction(c, 0x00891132u, 5u, 0xffb954cde8ull, 0x0ull);
    {   /* 00891132 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x891137u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00891137u);
    s3_instruction(c, 0x00891137u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00891137 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00891139u, 2u, 0x16aull, 0x0ull);
    {   /* 00891139 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089113bu, 1u, 0x50ull, 0x0ull);
    {   /* 0089113b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089113cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0089113c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0089113fu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0089113f MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00891146u, 5u, 0xffb7fe94e8ull, 0x0ull);
    {   /* 00891146 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x89114bu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0089114bu);
    s3_instruction(c, 0x0089114bu, 2u, 0x3e39ull, 0x0ull);
    {   /* 0089114b CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x0089114du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0089114d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00891151u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0089115d; }  /* 00891151 JNE 0x89115d */
    s3_instruction(c, 0x00891153u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00891153 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891158u, 5u, 0x1cec87e8ull, 0x0ull);
    {   /* 00891158 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x89115du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0089115du);
L_0089115d: ;
    s3_instruction(c, 0x0089115du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0089115d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0089115fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0089115f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00891161u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00891161 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00891164u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00891164 MOV EDI,ESP */
    s3_instruction(c, 0x00891166u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00891166 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00891169u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00891169 MOVSD */
    s3_instruction(c, 0x0089116au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0089116a MOVSD */
    s3_instruction(c, 0x0089116bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0089116b MOVSD */
    s3_instruction(c, 0x0089116cu, 1u, 0x50ull, 0x0ull);
    {   /* 0089116c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089116du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0089116d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00891170u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00891170 MOVSD */
    s3_instruction(c, 0x00891171u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00891171 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x891174u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00891174u);
    s3_instruction(c, 0x00891174u, 2u, 0xf633ull, 0x0ull);
    {   /* 00891174 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00891176u, 2u, 0xc63bull, 0x0ull);
    {   /* 00891176 CMP EAX,ESI */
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
    s3_instruction(c, 0x00891178u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00891188; }  /* 00891178 JGE 0x891188 */
    s3_instruction(c, 0x0089117au, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0089117a PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089117fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0089117f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891182u, 1u, 0x50ull, 0x0ull);
    {   /* 00891182 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891183u, 5u, 0x1cec6ae8ull, 0x0ull);
    {   /* 00891183 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x891188u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00891188u);
L_00891188: ;
    s3_instruction(c, 0x00891188u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00891188 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0089118bu, 1u, 0x50ull, 0x0ull);
    {   /* 0089118b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089118cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0089118c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00891190u, 5u, 0xffb71788e8ull, 0x0ull);
    {   /* 00891190 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x891195u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00891195u);
    s3_instruction(c, 0x00891195u, 2u, 0xc63bull, 0x0ull);
    {   /* 00891195 CMP EAX,ESI */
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
    s3_instruction(c, 0x00891197u, 1u, 0x59ull, 0x0ull);
    {   /* 00891197 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00891198u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008911a0; }  /* 00891198 JGE 0x8911a0 */
    s3_instruction(c, 0x0089119au, 1u, 0x50ull, 0x0ull);
    {   /* 0089119a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089119bu, 5u, 0x1cec44e8ull, 0x0ull);
    {   /* 0089119b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8911a0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008911a0u);
L_008911a0: ;
    s3_instruction(c, 0x008911a0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008911a0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008911a3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008911a3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008911a7u, 2u, 0xc63bull, 0x0ull);
    {   /* 008911a7 CMP EAX,ESI */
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
    s3_instruction(c, 0x008911a9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008911b1; }  /* 008911a9 JE 0x8911b1 */
    s3_instruction(c, 0x008911abu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008911ab MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008911adu, 1u, 0x50ull, 0x0ull);
    {   /* 008911ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008911aeu, 3u, 0x851ffull, 0x0ull);
    {   /* 008911ae CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8911b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008911b1u);
L_008911b1: ;
    s3_instruction(c, 0x008911b1u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 008911b1 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x008911b4u, 7u, 0x1d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x1u));  /* 008911b4 MOV dword ptr [EBP + -0x28],0x1 */
    s3_instruction(c, 0x008911bbu, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 008911bb MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x008911beu, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 008911be MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x008911c1u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008911c1 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008911c4u, 5u, 0x15c968ull, 0x0ull);
    {   /* 008911c4 PUSH 0x15c9 */
        uint32_t v_ = 0x15c9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008911c9u, 1u, 0x50ull, 0x0ull);
    {   /* 008911c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008911cau, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 008911ca MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008911d1u, 5u, 0xfff0d62fe8ull, 0x0ull);
    {   /* 008911d1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8911d6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008911d6u);
    s3_instruction(c, 0x008911d6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008911d6 MOV ECX,EAX */
    s3_instruction(c, 0x008911d8u, 5u, 0xffb75099e8ull, 0x0ull);
    {   /* 008911d8 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8911ddu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008911ddu);
    s3_instruction(c, 0x008911ddu, 1u, 0x50ull, 0x0ull);
    {   /* 008911dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008911deu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008911de LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008911e1u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008911e1 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008911e5u, 5u, 0xffb8bda9e8ull, 0x0ull);
    {   /* 008911e5 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8911eau);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008911eau);
    s3_instruction(c, 0x008911eau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008911ea LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008911edu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008911ed MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008911f1u, 5u, 0xffb71468e8ull, 0x0ull);
    {   /* 008911f1 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8911f6u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008911f6u);
    s3_instruction(c, 0x008911f6u, 5u, 0x5a468ull, 0x0ull);
    {   /* 008911f6 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008911fbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008911fb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00891200u, 5u, 0xffb71e60e8ull, 0x0ull);
    {   /* 00891200 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x891205u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00891205u);
    TAIL_FN(00891205); return;
}
void fn_00891205(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00891205u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00891205 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00891208u, 2u, 0xc63bull, 0x0ull);
    {   /* 00891208 CMP EAX,ESI */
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
    s3_instruction(c, 0x0089120au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0089120a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0089120eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00891219; }  /* 0089120e JE 0x891219 */
    s3_instruction(c, 0x00891210u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00891210 MOV ECX,EAX */
    s3_instruction(c, 0x00891212u, 5u, 0xffb946cde8ull, 0x0ull);
    {   /* 00891212 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x891217u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00891217u);
    s3_instruction(c, 0x00891217u, 2u, 0x2ebull, 0x0ull);
    goto L_0089121b;  /* 00891217 JMP 0x89121b */
L_00891219: ;
    s3_instruction(c, 0x00891219u, 2u, 0xc033ull, 0x0ull);
    {   /* 00891219 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0089121b: ;
    s3_instruction(c, 0x0089121bu, 1u, 0x50ull, 0x0ull);
    {   /* 0089121b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089121cu, 6u, 0x5d88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x5d8u);  /* 0089121c LEA ECX,dword ptr [EBX + 0x5d8] */
    s3_instruction(c, 0x00891222u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00891222 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00891226u, 5u, 0xffb972d4e8ull, 0x0ull);
    {   /* 00891226 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x89122bu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0089122bu);
    s3_instruction(c, 0x0089122bu, 6u, 0x5dc8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5dcu));  /* 0089122b MOV ECX,dword ptr [EBX + 0x5dc] */
    s3_instruction(c, 0x00891231u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00891231 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00891233u, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 00891233 LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00891236u, 1u, 0x52ull, 0x0ull);
    {   /* 00891236 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891237u, 3u, 0x24538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x24u));  /* 00891237 MOV EDX,dword ptr [EBX + 0x24] */
    s3_instruction(c, 0x0089123au, 2u, 0x26aull, 0x0ull);
    {   /* 0089123a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089123cu, 2u, 0x46aull, 0x0ull);
    {   /* 0089123c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089123eu, 3u, 0x10ea83ull, 0x0ull);
    {   /* 0089123e SUB EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    s3_instruction(c, 0x00891241u, 1u, 0x52ull, 0x0ull);
    {   /* 00891241 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891242u, 1u, 0x56ull, 0x0ull);
    {   /* 00891242 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891243u, 1u, 0x53ull, 0x0ull);
    {   /* 00891243 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891244u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00891244 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x891247u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00891247u);
    s3_instruction(c, 0x00891247u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00891247 MOV ECX,EBX */
    s3_instruction(c, 0x00891249u, 5u, 0xf20e8ull, 0x0ull);
    {   /* 00891249 CALL 0x89216e */
        c->r[4] -= 4; wr32(c->r[4], 0x89124eu);
        recomp_call(c, 0x89216eu);
    }
    s3_verify_return(c, 0x0089124eu);
    s3_instruction(c, 0x0089124eu, 5u, 0xec68ull, 0x0ull);
    {   /* 0089124e PUSH 0xec */
        uint32_t v_ = 0xecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891253u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00891253 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00891256u, 5u, 0xffe5b773e8ull, 0x0ull);
    {   /* 00891256 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x89125bu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0089125bu);
    s3_instruction(c, 0x0089125bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0089125b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089125du, 4u, 0x70438b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[3] + 0x70u))) & 0xffffu);  /* 0089125d MOV AX,word ptr [EBX + 0x70] */
    s3_instruction(c, 0x00891261u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00891261 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00891264u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00891264 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00891268u, 1u, 0x50ull, 0x0ull);
    {   /* 00891268 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891269u, 5u, 0xffb96d06e8ull, 0x0ull);
    {   /* 00891269 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x89126eu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0089126eu);
    s3_instruction(c, 0x0089126eu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0089126e MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00891274u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00891274 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00891277u, 1u, 0x50ull, 0x0ull);
    {   /* 00891277 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891278u, 5u, 0xffc050fee8ull, 0x0ull);
    {   /* 00891278 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x89127du);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0089127du);
    s3_instruction(c, 0x0089127du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0089127d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00891280u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00891280 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00891284u, 5u, 0xffb97a68e8ull, 0x0ull);
    {   /* 00891284 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x891289u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00891289u);
    s3_instruction(c, 0x00891289u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00891289 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089128du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0089128d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00891290u, 5u, 0xffb713c9e8ull, 0x0ull);
    {   /* 00891290 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x891295u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00891295u);
    s3_instruction(c, 0x00891295u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00891295 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00891298u, 1u, 0x5full, 0x0ull);
    {   /* 00891298 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00891299u, 1u, 0x5eull, 0x0ull);
    {   /* 00891299 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0089129au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0089129a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008912a1u, 1u, 0x5bull, 0x0ull);
    {   /* 008912a1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008912a2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008912a2 LEAVE */
    s3_instruction(c, 0x008912a3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008912a3 RET 0x4 */
}
void fn_008912a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008912a6u, 5u, 0x4247c83ull, 0x0ull);
    {   /* 008912a6 CMP dword ptr [ESP + 0x4],0x0 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x008912abu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008912bb; }  /* 008912ab JNE 0x8912bb */
    s3_instruction(c, 0x008912adu, 3u, 0x6c71ffull, 0x0ull);
    {   /* 008912ad PUSH dword ptr [ECX + 0x6c] */
        uint32_t v_ = rd32((c->r[1] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008912b0u, 6u, 0xbf10180d8bull, 0x0ull);
    c->r[1] = rd32(0xbf1018u);  /* 008912b0 MOV ECX,dword ptr [0xbf1018] */
    s3_instruction(c, 0x008912b6u, 5u, 0x1d5ee8ull, 0x0ull);
    {   /* 008912b6 CALL 0x893019 */
        c->r[4] -= 4; wr32(c->r[4], 0x8912bbu);
        recomp_call(c, 0x893019u);
    }
    s3_verify_return(c, 0x008912bbu);
L_008912bb: ;
    s3_instruction(c, 0x008912bbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008912bb RET 0x4 */
}
void fn_00891366(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00891366u, 1u, 0x55ull, 0x0ull);
    {   /* 00891366 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891367u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00891367 MOV EBP,ESP */
    s3_instruction(c, 0x00891369u, 1u, 0x56ull, 0x0ull);
    {   /* 00891369 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089136au, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0089136a MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0089136du, 1u, 0x56ull, 0x0ull);
    {   /* 0089136d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089136eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0089136e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891371u, 3u, 0x875ffull, 0x0ull);
    {   /* 00891371 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891374u, 5u, 0x14ee6ee8ull, 0x0ull);
    {   /* 00891374 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x891379u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x00891379u);
    s3_instruction(c, 0x00891379u, 2u, 0xc085ull, 0x0ull);
    {   /* 00891379 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089137bu, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00891399; }  /* 0089137b JE 0x891399 */
    s3_instruction(c, 0x0089137du, 2u, 0xf685ull, 0x0ull);
    {   /* 0089137d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089137fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00891386; }  /* 0089137f JE 0x891386 */
    s3_instruction(c, 0x00891381u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00891381 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00891384u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00891399; }  /* 00891384 JNE 0x891399 */
L_00891386: ;
    s3_instruction(c, 0x00891386u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 00891386 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0089138au, 2u, 0xa7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00891396; }  /* 0089138a JL 0x891396 */
    s3_instruction(c, 0x0089138cu, 4u, 0x140c7d83ull, 0x0ull);
    {   /* 0089138c CMP dword ptr [EBP + 0xc],0x14 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00891390u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00891396; }  /* 00891390 JGE 0x891396 */
    s3_instruction(c, 0x00891392u, 2u, 0x16aull, 0x0ull);
    {   /* 00891392 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891394u, 2u, 0x2ebull, 0x0ull);
    goto L_00891398;  /* 00891394 JMP 0x891398 */
L_00891396: ;
    s3_instruction(c, 0x00891396u, 2u, 0x26aull, 0x0ull);
    {   /* 00891396 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00891398: ;
    s3_instruction(c, 0x00891398u, 1u, 0x58ull, 0x0ull);
    {   /* 00891398 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00891399: ;
    s3_instruction(c, 0x00891399u, 1u, 0x5eull, 0x0ull);
    {   /* 00891399 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0089139au, 1u, 0x5dull, 0x0ull);
    {   /* 0089139a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0089139bu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0089139b RET 0xc */
}
void fn_00895b64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00895b64u, 5u, 0xacc4bfb8ull, 0x0ull);
    c->r[0] = 0xacc4bfu;  /* 00895b64 MOV EAX,0xacc4bf */
    s3_instruction(c, 0x00895b69u, 5u, 0x1cb02ae8ull, 0x0ull);
    {   /* 00895b69 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x895b6eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00895b6eu);
    s3_instruction(c, 0x00895b6eu, 6u, 0xa4ec81ull, 0x0ull);
    {   /* 00895b6e SUB ESP,0xa4 */
        uint32_t a_ = c->r[4], b_ = 0xa4u;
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
    s3_instruction(c, 0x00895b74u, 1u, 0x53ull, 0x0ull);
    {   /* 00895b74 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895b75u, 1u, 0x56ull, 0x0ull);
    {   /* 00895b75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895b76u, 1u, 0x57ull, 0x0ull);
    {   /* 00895b76 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895b77u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00895b77 MOV EDI,ECX */
    s3_instruction(c, 0x00895b79u, 1u, 0x51ull, 0x0ull);
    {   /* 00895b79 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895b7au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00895b7a MOV ECX,ESP */
    s3_instruction(c, 0x00895b7cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00895b7c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00895b7fu, 2u, 0xff6aull, 0x0ull);
    {   /* 00895b7f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895b81u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00895b81 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00895b83u, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 00895b83 PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895b88u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 00895b88 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x00895b8bu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00895b8b MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00895b8du, 5u, 0xffb864dae8ull, 0x0ull);
    {   /* 00895b8d CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x895b92u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00895b92u);
    s3_instruction(c, 0x00895b92u, 3u, 0x875ffull, 0x0ull);
    {   /* 00895b92 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895b95u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00895b95 MOV ECX,EDI */
    s3_instruction(c, 0x00895b97u, 5u, 0x13f263e8ull, 0x0ull);
    {   /* 00895b97 CALL 0x9d4dff */
        c->r[4] -= 4; wr32(c->r[4], 0x895b9cu);
        recomp_call(c, 0x9d4dffu);
    }
    s3_verify_return(c, 0x00895b9cu);
    s3_instruction(c, 0x00895b9cu, 1u, 0x53ull, 0x0ull);
    {   /* 00895b9c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895b9du, 1u, 0x53ull, 0x0ull);
    {   /* 00895b9d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895b9eu, 1u, 0x51ull, 0x0ull);
    {   /* 00895b9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895b9fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00895b9f MOV EAX,ESP */
    s3_instruction(c, 0x00895ba1u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00895ba1 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00895ba4u, 5u, 0xa7a68ull, 0x0ull);
    {   /* 00895ba4 PUSH 0xa7a */
        uint32_t v_ = 0xa7au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895ba9u, 1u, 0x50ull, 0x0ull);
    {   /* 00895ba9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895baau, 5u, 0xfff08c56e8ull, 0x0ull);
    {   /* 00895baa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x895bafu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00895bafu);
    s3_instruction(c, 0x00895bafu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00895baf MOV ECX,EAX */
    s3_instruction(c, 0x00895bb1u, 5u, 0xffb706dce8ull, 0x0ull);
    {   /* 00895bb1 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x895bb6u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00895bb6u);
    s3_instruction(c, 0x00895bb6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00895bb6 MOV ECX,EDI */
    s3_instruction(c, 0x00895bb8u, 5u, 0x14aef5e8ull, 0x0ull);
    {   /* 00895bb8 CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x895bbdu);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x00895bbdu);
    s3_instruction(c, 0x00895bbdu, 2u, 0x686aull, 0x0ull);
    {   /* 00895bbd PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895bbfu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00895bbf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00895bc4u, 5u, 0xffb6d49ce8ull, 0x0ull);
    {   /* 00895bc4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x895bc9u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00895bc9u);
    TAIL_FN(00895bc9); return;
}
void fn_00895bc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00895bc9u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00895bc9 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00895bccu, 2u, 0xc33bull, 0x0ull);
    {   /* 00895bcc CMP EAX,EBX */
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
    s3_instruction(c, 0x00895bceu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00895bce MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00895bd1u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00895bdc; }  /* 00895bd1 JE 0x895bdc */
    s3_instruction(c, 0x00895bd3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00895bd3 MOV ECX,EAX */
    s3_instruction(c, 0x00895bd5u, 5u, 0xffc47925e8ull, 0x0ull);
    {   /* 00895bd5 CALL 0x4dd4ff */
        c->r[4] -= 4; wr32(c->r[4], 0x895bdau);
        recomp_call(c, 0x4dd4ffu);
    }
    s3_verify_return(c, 0x00895bdau);
    s3_instruction(c, 0x00895bdau, 2u, 0x2ebull, 0x0ull);
    goto L_00895bde;  /* 00895bda JMP 0x895bde */
L_00895bdc: ;
    s3_instruction(c, 0x00895bdcu, 2u, 0xc033ull, 0x0ull);
    {   /* 00895bdc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00895bde: ;
    s3_instruction(c, 0x00895bdeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00895bde OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00895be2u, 6u, 0x6388f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x638u);  /* 00895be2 LEA ECX,dword ptr [EDI + 0x638] */
    s3_instruction(c, 0x00895be8u, 1u, 0x50ull, 0x0ull);
    {   /* 00895be8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895be9u, 5u, 0xffb9295fe8ull, 0x0ull);
    {   /* 00895be9 CALL 0x42854d */
        c->r[4] -= 4; wr32(c->r[4], 0x895beeu);
        recomp_call(c, 0x42854du);
    }
    s3_verify_return(c, 0x00895beeu);
    s3_instruction(c, 0x00895beeu, 6u, 0x63c8f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x63cu));  /* 00895bee MOV ECX,dword ptr [EDI + 0x63c] */
    s3_instruction(c, 0x00895bf4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00895bf4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00895bf6u, 1u, 0x53ull, 0x0ull);
    {   /* 00895bf6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895bf7u, 5u, 0x10e68ull, 0x0ull);
    {   /* 00895bf7 PUSH 0x10e */
        uint32_t v_ = 0x10eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895bfcu, 2u, 0x176aull, 0x0ull);
    {   /* 00895bfc PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895bfeu, 2u, 0x56aull, 0x0ull);
    {   /* 00895bfe PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895c00u, 2u, 0x16aull, 0x0ull);
    {   /* 00895c00 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895c02u, 5u, 0x3e868ull, 0x0ull);
    {   /* 00895c02 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895c07u, 1u, 0x57ull, 0x0ull);
    {   /* 00895c07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895c08u, 3u, 0x850ffull, 0x0ull);
    {   /* 00895c08 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x895c0bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00895c0bu);
    s3_instruction(c, 0x00895c0bu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00895c0b MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00895c10u, 1u, 0x56ull, 0x0ull);
    {   /* 00895c10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895c11u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00895c11 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00895c14u, 5u, 0xffb6d36ce8ull, 0x0ull);
    {   /* 00895c14 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x895c19u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00895c19u);
    s3_instruction(c, 0x00895c19u, 1u, 0x56ull, 0x0ull);
    {   /* 00895c19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895c1au, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00895c1a LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00895c1du, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00895c1d MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00895c24u, 5u, 0xffb6d35ce8ull, 0x0ull);
    {   /* 00895c24 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x895c29u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00895c29u);
    s3_instruction(c, 0x00895c29u, 1u, 0x53ull, 0x0ull);
    {   /* 00895c29 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895c2au, 1u, 0x53ull, 0x0ull);
    {   /* 00895c2a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895c2bu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00895c2b LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00895c2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00895c2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895c2fu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00895c2f LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00895c32u, 1u, 0x50ull, 0x0ull);
    {   /* 00895c32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895c33u, 1u, 0x51ull, 0x0ull);
    {   /* 00895c33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895c34u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00895c34 MOV EAX,ESP */
    s3_instruction(c, 0x00895c36u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00895c36 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00895c39u, 5u, 0xa7868ull, 0x0ull);
    {   /* 00895c39 PUSH 0xa78 */
        uint32_t v_ = 0xa78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895c3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00895c3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895c3fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00895c3f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00895c43u, 5u, 0xfff08bbde8ull, 0x0ull);
    {   /* 00895c43 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x895c48u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00895c48u);
    s3_instruction(c, 0x00895c48u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00895c48 MOV ECX,EAX */
    s3_instruction(c, 0x00895c4au, 5u, 0xffb70643e8ull, 0x0ull);
    {   /* 00895c4a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x895c4fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00895c4fu);
    s3_instruction(c, 0x00895c4fu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00895c4f LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00895c55u, 1u, 0x50ull, 0x0ull);
    {   /* 00895c55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895c56u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00895c56 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00895c5au, 5u, 0xffb70813e8ull, 0x0ull);
    {   /* 00895c5a CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x895c5fu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00895c5fu);
    s3_instruction(c, 0x00895c5fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00895c5f MOV ECX,EAX */
    s3_instruction(c, 0x00895c61u, 5u, 0xffb6ca1ae8ull, 0x0ull);
    {   /* 00895c61 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x895c66u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00895c66u);
    s3_instruction(c, 0x00895c66u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00895c66 MOV ECX,EAX */
    s3_instruction(c, 0x00895c68u, 5u, 0xffb6de26e8ull, 0x0ull);
    {   /* 00895c68 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x895c6du);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00895c6du);
    s3_instruction(c, 0x00895c6du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00895c6d MOV ECX,EAX */
    s3_instruction(c, 0x00895c6fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00895c6f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00895c73u, 5u, 0xffb6d63ae8ull, 0x0ull);
    {   /* 00895c73 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x895c78u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00895c78u);
    s3_instruction(c, 0x00895c78u, 2u, 0xc33bull, 0x0ull);
    {   /* 00895c78 CMP EAX,EBX */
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
    s3_instruction(c, 0x00895c7au, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00895c7a MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00895c7du, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00895c7d MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00895c80u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00895c9f); return; }  /* 00895c80 JE 0x895c9f */
    s3_instruction(c, 0x00895c82u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00895c82 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00895c85u, 1u, 0x50ull, 0x0ull);
    {   /* 00895c85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895c86u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00895c86 LEA ECX,dword ptr [EBP + -0x20] */
    TAIL_FN(00895c89); return;
}
static void body_00895c89(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x895c9fu: goto L_00895c9f;
    default: break;
    }
    s3_instruction(c, 0x00895c89u, 5u, 0xffb6f61fe8ull, 0x0ull);
    {   /* 00895c89 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x895c8eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00895c8eu);
    s3_instruction(c, 0x00895c8eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00895c8e CMP EAX,EBX */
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
    s3_instruction(c, 0x00895c90u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00895c9f; }  /* 00895c90 JGE 0x895c9f */
    s3_instruction(c, 0x00895c92u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00895c92 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00895c97u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00895c9f; }  /* 00895c97 JE 0x895c9f */
    s3_instruction(c, 0x00895c99u, 1u, 0x50ull, 0x0ull);
    {   /* 00895c99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895c9au, 5u, 0x1ca145e8ull, 0x0ull);
    {   /* 00895c9a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x895c9fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00895c9fu);
L_00895c9f: ;
    s3_instruction(c, 0x00895c9fu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00895c9f LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00895ca5u, 1u, 0x50ull, 0x0ull);
    {   /* 00895ca5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895ca6u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00895ca6 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00895caau, 5u, 0xffb6cc6ee8ull, 0x0ull);
    {   /* 00895caa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x895cafu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00895cafu);
    s3_instruction(c, 0x00895cafu, 2u, 0xc33bull, 0x0ull);
    {   /* 00895caf CMP EAX,EBX */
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
    s3_instruction(c, 0x00895cb1u, 1u, 0x59ull, 0x0ull);
    {   /* 00895cb1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00895cb2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00895cba; }  /* 00895cb2 JGE 0x895cba */
    s3_instruction(c, 0x00895cb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00895cb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895cb5u, 5u, 0x1ca12ae8ull, 0x0ull);
    {   /* 00895cb5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x895cbau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00895cbau);
L_00895cba: ;
    s3_instruction(c, 0x00895cbau, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00895cba LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00895cbdu, 1u, 0x50ull, 0x0ull);
    {   /* 00895cbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895cbeu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00895cbe MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00895cc2u, 5u, 0xffb6cc56e8ull, 0x0ull);
    {   /* 00895cc2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x895cc7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00895cc7u);
    s3_instruction(c, 0x00895cc7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00895cc7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00895cc9u, 1u, 0x59ull, 0x0ull);
    {   /* 00895cc9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00895ccau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00895cd2; }  /* 00895cca JGE 0x895cd2 */
    s3_instruction(c, 0x00895cccu, 1u, 0x50ull, 0x0ull);
    {   /* 00895ccc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895ccdu, 5u, 0x1ca112e8ull, 0x0ull);
    {   /* 00895ccd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x895cd2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00895cd2u);
L_00895cd2: ;
    s3_instruction(c, 0x00895cd2u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00895cd2 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00895cd5u, 1u, 0x50ull, 0x0ull);
    {   /* 00895cd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895cd6u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00895cd6 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00895cdau, 5u, 0xffb6cc3ee8ull, 0x0ull);
    {   /* 00895cda CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x895cdfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00895cdfu);
    s3_instruction(c, 0x00895cdfu, 2u, 0xc33bull, 0x0ull);
    {   /* 00895cdf CMP EAX,EBX */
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
    s3_instruction(c, 0x00895ce1u, 1u, 0x59ull, 0x0ull);
    {   /* 00895ce1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00895ce2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00895cea; }  /* 00895ce2 JGE 0x895cea */
    s3_instruction(c, 0x00895ce4u, 1u, 0x50ull, 0x0ull);
    {   /* 00895ce4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895ce5u, 5u, 0x1ca0fae8ull, 0x0ull);
    {   /* 00895ce5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x895ceau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00895ceau);
L_00895cea: ;
    s3_instruction(c, 0x00895ceau, 1u, 0x56ull, 0x0ull);
    {   /* 00895cea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895cebu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00895ceb LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00895ceeu, 5u, 0xffb6d292e8ull, 0x0ull);
    {   /* 00895cee CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x895cf3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00895cf3u);
    s3_instruction(c, 0x00895cf3u, 1u, 0x56ull, 0x0ull);
    {   /* 00895cf3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895cf4u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00895cf4 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00895cfau, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00895cfa MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00895cfeu, 5u, 0xffb6d282e8ull, 0x0ull);
    {   /* 00895cfe CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x895d03u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00895d03u);
    s3_instruction(c, 0x00895d03u, 1u, 0x53ull, 0x0ull);
    {   /* 00895d03 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895d04u, 1u, 0x53ull, 0x0ull);
    {   /* 00895d04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895d05u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00895d05 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00895d08u, 1u, 0x50ull, 0x0ull);
    {   /* 00895d08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895d09u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00895d09 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00895d0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00895d0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895d10u, 1u, 0x51ull, 0x0ull);
    {   /* 00895d10 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895d11u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00895d11 MOV EAX,ESP */
    s3_instruction(c, 0x00895d13u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00895d13 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00895d16u, 5u, 0xa7968ull, 0x0ull);
    {   /* 00895d16 PUSH 0xa79 */
        uint32_t v_ = 0xa79u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895d1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00895d1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895d1cu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00895d1c MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00895d20u, 5u, 0xfff08ae0e8ull, 0x0ull);
    {   /* 00895d20 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x895d25u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00895d25u);
    s3_instruction(c, 0x00895d25u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00895d25 MOV ECX,EAX */
    s3_instruction(c, 0x00895d27u, 5u, 0xffb70566e8ull, 0x0ull);
    {   /* 00895d27 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x895d2cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00895d2cu);
    s3_instruction(c, 0x00895d2cu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00895d2c LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00895d32u, 1u, 0x50ull, 0x0ull);
    {   /* 00895d32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895d33u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00895d33 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00895d37u, 5u, 0xffb70736e8ull, 0x0ull);
    {   /* 00895d37 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x895d3cu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00895d3cu);
    s3_instruction(c, 0x00895d3cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00895d3c MOV ECX,EAX */
    s3_instruction(c, 0x00895d3eu, 5u, 0xffb6c93de8ull, 0x0ull);
    {   /* 00895d3e CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x895d43u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00895d43u);
    s3_instruction(c, 0x00895d43u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00895d43 MOV ECX,EAX */
    TAIL_FN2(00895d45); return;
}
void fn_00895c89(X86 *RECOMP_CTX c) { body_00895c89(c, 0u); }
void fn_00895c9f(X86 *RECOMP_CTX c) { body_00895c89(c, 0x895c9fu); }
void fn_00895d45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00895d45u, 5u, 0xffb6dd49e8ull, 0x0ull);
    {   /* 00895d45 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x895d4au);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00895d4au);
    s3_instruction(c, 0x00895d4au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00895d4a MOV ECX,EAX */
    s3_instruction(c, 0x00895d4cu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00895d4c MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00895d50u, 5u, 0xffb6d55de8ull, 0x0ull);
    {   /* 00895d50 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x895d55u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00895d55u);
    s3_instruction(c, 0x00895d55u, 2u, 0xc33bull, 0x0ull);
    {   /* 00895d55 CMP EAX,EBX */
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
    s3_instruction(c, 0x00895d57u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 00895d57 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x00895d5au, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 00895d5a MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x00895d5du, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00895d7c; }  /* 00895d5d JE 0x895d7c */
    s3_instruction(c, 0x00895d5fu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00895d5f LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00895d62u, 1u, 0x50ull, 0x0ull);
    {   /* 00895d62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895d63u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00895d63 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00895d66u, 5u, 0xffb6f542e8ull, 0x0ull);
    {   /* 00895d66 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x895d6bu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00895d6bu);
    s3_instruction(c, 0x00895d6bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00895d6b CMP EAX,EBX */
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
    s3_instruction(c, 0x00895d6du, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00895d7c; }  /* 00895d6d JGE 0x895d7c */
    s3_instruction(c, 0x00895d6fu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00895d6f CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00895d74u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00895d7c; }  /* 00895d74 JE 0x895d7c */
    s3_instruction(c, 0x00895d76u, 1u, 0x50ull, 0x0ull);
    {   /* 00895d76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895d77u, 5u, 0x1ca068e8ull, 0x0ull);
    {   /* 00895d77 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x895d7cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00895d7cu);
L_00895d7c: ;
    s3_instruction(c, 0x00895d7cu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00895d7c LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00895d82u, 1u, 0x50ull, 0x0ull);
    {   /* 00895d82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895d83u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00895d83 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00895d87u, 5u, 0xffb6cb91e8ull, 0x0ull);
    {   /* 00895d87 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x895d8cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00895d8cu);
    s3_instruction(c, 0x00895d8cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00895d8c CMP EAX,EBX */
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
    s3_instruction(c, 0x00895d8eu, 1u, 0x59ull, 0x0ull);
    {   /* 00895d8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00895d8fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00895d97; }  /* 00895d8f JGE 0x895d97 */
    s3_instruction(c, 0x00895d91u, 1u, 0x50ull, 0x0ull);
    {   /* 00895d91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895d92u, 5u, 0x1ca04de8ull, 0x0ull);
    {   /* 00895d92 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x895d97u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00895d97u);
L_00895d97: ;
    s3_instruction(c, 0x00895d97u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00895d97 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00895d9du, 1u, 0x50ull, 0x0ull);
    {   /* 00895d9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895d9eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00895d9e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00895da2u, 5u, 0xffb6cb76e8ull, 0x0ull);
    {   /* 00895da2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x895da7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00895da7u);
    s3_instruction(c, 0x00895da7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00895da7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00895da9u, 1u, 0x59ull, 0x0ull);
    {   /* 00895da9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00895daau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00895db2; }  /* 00895daa JGE 0x895db2 */
    s3_instruction(c, 0x00895dacu, 1u, 0x50ull, 0x0ull);
    {   /* 00895dac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895dadu, 5u, 0x1ca032e8ull, 0x0ull);
    {   /* 00895dad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x895db2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00895db2u);
L_00895db2: ;
    s3_instruction(c, 0x00895db2u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00895db2 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00895db5u, 1u, 0x50ull, 0x0ull);
    {   /* 00895db5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895db6u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00895db6 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00895dbau, 5u, 0xffb6cb5ee8ull, 0x0ull);
    {   /* 00895dba CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x895dbfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00895dbfu);
    s3_instruction(c, 0x00895dbfu, 2u, 0xc33bull, 0x0ull);
    {   /* 00895dbf CMP EAX,EBX */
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
    s3_instruction(c, 0x00895dc1u, 1u, 0x59ull, 0x0ull);
    {   /* 00895dc1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00895dc2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00895dca; }  /* 00895dc2 JGE 0x895dca */
    s3_instruction(c, 0x00895dc4u, 1u, 0x50ull, 0x0ull);
    {   /* 00895dc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895dc5u, 5u, 0x1ca01ae8ull, 0x0ull);
    {   /* 00895dc5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x895dcau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00895dcau);
L_00895dca: ;
    s3_instruction(c, 0x00895dcau, 2u, 0x206aull, 0x0ull);
    {   /* 00895dca PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895dccu, 1u, 0x58ull, 0x0ull);
    {   /* 00895dcc POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00895dcdu, 5u, 0x1cb3bee8ull, 0x0ull);
    {   /* 00895dcd CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x895dd2u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00895dd2u);
    s3_instruction(c, 0x00895dd2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00895dd2 MOV EAX,ESP */
    s3_instruction(c, 0x00895dd4u, 1u, 0x53ull, 0x0ull);
    {   /* 00895dd4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895dd5u, 1u, 0x53ull, 0x0ull);
    {   /* 00895dd5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895dd6u, 1u, 0x50ull, 0x0ull);
    {   /* 00895dd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895dd7u, 1u, 0x53ull, 0x0ull);
    {   /* 00895dd7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895dd8u, 5u, 0xffb928c5e8ull, 0x0ull);
    {   /* 00895dd8 CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x895dddu);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x00895dddu);
    s3_instruction(c, 0x00895dddu, 1u, 0x59ull, 0x0ull);
    {   /* 00895ddd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00895ddeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00895dde MOV ECX,ESP */
    s3_instruction(c, 0x00895de0u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00895de0 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00895de3u, 1u, 0x50ull, 0x0ull);
    {   /* 00895de3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895de4u, 5u, 0xffb8fcf4e8ull, 0x0ull);
    {   /* 00895de4 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x895de9u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00895de9u);
    s3_instruction(c, 0x00895de9u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00895de9 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00895decu, 1u, 0x50ull, 0x0ull);
    {   /* 00895dec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895dedu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00895ded LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00895df0u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00895df0 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00895df4u, 5u, 0xffb6c842e8ull, 0x0ull);
    {   /* 00895df4 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x895df9u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00895df9u);
    s3_instruction(c, 0x00895df9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00895df9 MOV ECX,EAX */
    s3_instruction(c, 0x00895dfbu, 5u, 0xffb6db35e8ull, 0x0ull);
    {   /* 00895dfb CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x895e00u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00895e00u);
    s3_instruction(c, 0x00895e00u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00895e00 MOV ECX,EAX */
    TAIL_FN(00895e02); return;
}
void fn_00895e02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00895e02u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00895e02 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00895e06u, 5u, 0xffb6d4a7e8ull, 0x0ull);
    {   /* 00895e06 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x895e0bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00895e0bu);
    s3_instruction(c, 0x00895e0bu, 2u, 0x206aull, 0x0ull);
    {   /* 00895e0b PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895e0du, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00895e0d MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00895e10u, 1u, 0x58ull, 0x0ull);
    {   /* 00895e10 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00895e11u, 5u, 0x1cb37ae8ull, 0x0ull);
    {   /* 00895e11 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x895e16u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00895e16u);
    s3_instruction(c, 0x00895e16u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00895e16 MOV EAX,ESP */
    s3_instruction(c, 0x00895e18u, 1u, 0x53ull, 0x0ull);
    {   /* 00895e18 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895e19u, 1u, 0x53ull, 0x0ull);
    {   /* 00895e19 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895e1au, 1u, 0x50ull, 0x0ull);
    {   /* 00895e1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895e1bu, 1u, 0x53ull, 0x0ull);
    {   /* 00895e1b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895e1cu, 5u, 0xffb92881e8ull, 0x0ull);
    {   /* 00895e1c CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x895e21u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x00895e21u);
    s3_instruction(c, 0x00895e21u, 1u, 0x59ull, 0x0ull);
    {   /* 00895e21 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00895e22u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00895e22 MOV ECX,ESP */
    s3_instruction(c, 0x00895e24u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00895e24 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00895e27u, 1u, 0x50ull, 0x0ull);
    {   /* 00895e27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895e28u, 5u, 0xffb8fcb0e8ull, 0x0ull);
    {   /* 00895e28 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x895e2du);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00895e2du);
    s3_instruction(c, 0x00895e2du, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00895e2d LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00895e30u, 1u, 0x50ull, 0x0ull);
    {   /* 00895e30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895e31u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00895e31 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00895e34u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00895e34 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00895e38u, 5u, 0xffb6c7fee8ull, 0x0ull);
    {   /* 00895e38 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x895e3du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00895e3du);
    s3_instruction(c, 0x00895e3du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00895e3d MOV ECX,EAX */
    s3_instruction(c, 0x00895e3fu, 5u, 0xffb6daf1e8ull, 0x0ull);
    {   /* 00895e3f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x895e44u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00895e44u);
    s3_instruction(c, 0x00895e44u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00895e44 MOV ECX,EAX */
    s3_instruction(c, 0x00895e46u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00895e46 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00895e4au, 5u, 0xffb6d463e8ull, 0x0ull);
    {   /* 00895e4a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x895e4fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00895e4fu);
    s3_instruction(c, 0x00895e4fu, 2u, 0x16aull, 0x0ull);
    {   /* 00895e4f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895e51u, 1u, 0x51ull, 0x0ull);
    {   /* 00895e51 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895e52u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00895e52 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00895e55u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00895e55 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00895e58u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00895e58 MOV ECX,ESP */
    s3_instruction(c, 0x00895e5au, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00895e5a MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00895e5du, 1u, 0x50ull, 0x0ull);
    {   /* 00895e5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895e5eu, 5u, 0xffb92f69e8ull, 0x0ull);
    {   /* 00895e5e CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x895e63u);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x00895e63u);
    s3_instruction(c, 0x00895e63u, 1u, 0x51ull, 0x0ull);
    {   /* 00895e63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895e64u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00895e64 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00895e67u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00895e67 MOV ECX,ESP */
    s3_instruction(c, 0x00895e69u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00895e69 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00895e6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00895e6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895e6du, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00895e6d MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00895e71u, 5u, 0xffb92f56e8ull, 0x0ull);
    {   /* 00895e71 CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x895e76u);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x00895e76u);
    s3_instruction(c, 0x00895e76u, 6u, 0x6388f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x638u);  /* 00895e76 LEA ECX,dword ptr [EDI + 0x638] */
    s3_instruction(c, 0x00895e7cu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00895e7c MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00895e80u, 5u, 0xffb926c4e8ull, 0x0ull);
    {   /* 00895e80 CALL 0x428549 */
        c->r[4] -= 4; wr32(c->r[4], 0x895e85u);
        recomp_call(c, 0x428549u);
    }
    s3_verify_return(c, 0x00895e85u);
    s3_instruction(c, 0x00895e85u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00895e85 MOV ECX,EAX */
    s3_instruction(c, 0x00895e87u, 5u, 0xffc48256e8ull, 0x0ull);
    {   /* 00895e87 CALL 0x4de0e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x895e8cu);
        recomp_call(c, 0x4de0e2u);
    }
    s3_verify_return(c, 0x00895e8cu);
    s3_instruction(c, 0x00895e8cu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00895e8c LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00895e8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00895e8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895e90u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00895e90 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00895e94u, 5u, 0xffb6ca84e8ull, 0x0ull);
    {   /* 00895e94 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x895e99u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00895e99u);
    s3_instruction(c, 0x00895e99u, 1u, 0x59ull, 0x0ull);
    {   /* 00895e99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00895e9au, 2u, 0xc33bull, 0x0ull);
    {   /* 00895e9a CMP EAX,EBX */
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
    s3_instruction(c, 0x00895e9cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00895ea4; }  /* 00895e9c JGE 0x895ea4 */
    s3_instruction(c, 0x00895e9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00895e9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895e9fu, 5u, 0x1c9f40e8ull, 0x0ull);
    {   /* 00895e9f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x895ea4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00895ea4u);
L_00895ea4: ;
    s3_instruction(c, 0x00895ea4u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00895ea4 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00895ea7u, 1u, 0x50ull, 0x0ull);
    {   /* 00895ea7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895ea8u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00895ea8 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00895eacu, 5u, 0xffb6ca6ce8ull, 0x0ull);
    {   /* 00895eac CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x895eb1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00895eb1u);
    s3_instruction(c, 0x00895eb1u, 2u, 0xc33bull, 0x0ull);
    {   /* 00895eb1 CMP EAX,EBX */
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
    s3_instruction(c, 0x00895eb3u, 1u, 0x59ull, 0x0ull);
    {   /* 00895eb3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00895eb4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00895ebc; }  /* 00895eb4 JGE 0x895ebc */
    s3_instruction(c, 0x00895eb6u, 1u, 0x50ull, 0x0ull);
    {   /* 00895eb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895eb7u, 5u, 0x1c9f28e8ull, 0x0ull);
    {   /* 00895eb7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x895ebcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00895ebcu);
L_00895ebc: ;
    s3_instruction(c, 0x00895ebcu, 6u, 0x63c8f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x63cu));  /* 00895ebc MOV ECX,dword ptr [EDI + 0x63c] */
    TAIL_FN(00895ec2); return;
}
void fn_00895ec2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00895ec2u, 1u, 0x53ull, 0x0ull);
    {   /* 00895ec2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895ec3u, 5u, 0xffc485d9e8ull, 0x0ull);
    {   /* 00895ec3 CALL 0x4de4a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x895ec8u);
        recomp_call(c, 0x4de4a1u);
    }
    s3_verify_return(c, 0x00895ec8u);
    s3_instruction(c, 0x00895ec8u, 1u, 0x53ull, 0x0ull);
    {   /* 00895ec8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895ec9u, 5u, 0xff68ull, 0x0ull);
    {   /* 00895ec9 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895eceu, 2u, 0xa6aull, 0x0ull);
    {   /* 00895ece PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895ed0u, 1u, 0x51ull, 0x0ull);
    {   /* 00895ed0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895ed1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00895ed1 MOV EAX,ESP */
    s3_instruction(c, 0x00895ed3u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00895ed3 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00895ed6u, 1u, 0x50ull, 0x0ull);
    {   /* 00895ed6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895ed7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00895ed7 MOV ECX,EDI */
    s3_instruction(c, 0x00895ed9u, 5u, 0xffb90726e8ull, 0x0ull);
    {   /* 00895ed9 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x895edeu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00895edeu);
    s3_instruction(c, 0x00895edeu, 5u, 0xa168ull, 0x0ull);
    {   /* 00895ede PUSH 0xa1 */
        uint32_t v_ = 0xa1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895ee3u, 5u, 0x8068ull, 0x0ull);
    {   /* 00895ee3 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895ee8u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00895ee8 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00895eebu, 1u, 0x50ull, 0x0ull);
    {   /* 00895eeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895eecu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00895eec MOV ECX,EDI */
    s3_instruction(c, 0x00895eeeu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00895eee MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00895ef2u, 5u, 0xffb9070de8ull, 0x0ull);
    {   /* 00895ef2 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x895ef7u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00895ef7u);
    s3_instruction(c, 0x00895ef7u, 1u, 0x51ull, 0x0ull);
    {   /* 00895ef7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895ef8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00895ef8 MOV ECX,ESP */
    s3_instruction(c, 0x00895efau, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00895efa MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00895efdu, 1u, 0x50ull, 0x0ull);
    {   /* 00895efd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895efeu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00895efe MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00895f02u, 5u, 0xffb92fbde8ull, 0x0ull);
    {   /* 00895f02 CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x895f07u);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x00895f07u);
    s3_instruction(c, 0x00895f07u, 1u, 0x53ull, 0x0ull);
    {   /* 00895f07 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895f08u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00895f08 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00895f0bu, 5u, 0xb3b0c068ull, 0x0ull);
    {   /* 00895f0b PUSH 0xb3b0c0 */
        uint32_t v_ = 0xb3b0c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895f10u, 1u, 0x50ull, 0x0ull);
    {   /* 00895f10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895f11u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00895f11 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00895f15u, 5u, 0xffba8955e8ull, 0x0ull);
    {   /* 00895f15 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x895f1au);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00895f1au);
    s3_instruction(c, 0x00895f1au, 3u, 0x28c483ull, 0x0ull);
    {   /* 00895f1a ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00895f1du, 6u, 0x6348f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x634u));  /* 00895f1d MOV ECX,dword ptr [EDI + 0x634] */
    s3_instruction(c, 0x00895f23u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00895f23 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00895f25u, 6u, 0x634c781ull, 0x0ull);
    {   /* 00895f25 ADD EDI,0x634 */
        uint32_t a_ = c->r[7], b_ = 0x634u;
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
    s3_instruction(c, 0x00895f2bu, 2u, 0xc83bull, 0x0ull);
    {   /* 00895f2b CMP ECX,EAX */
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
    s3_instruction(c, 0x00895f2du, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00895f2d MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00895f31u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00895f31 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00895f34u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00895f4c; }  /* 00895f34 JE 0x895f4c */
    s3_instruction(c, 0x00895f36u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00895f36 MOV ECX,EDI */
    s3_instruction(c, 0x00895f38u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00895f38 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x00895f3au, 5u, 0xffb9cdf9e8ull, 0x0ull);
    {   /* 00895f3a CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x895f3fu);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x00895f3fu);
    s3_instruction(c, 0x00895f3fu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00895f3f MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00895f42u, 2u, 0xc33bull, 0x0ull);
    {   /* 00895f42 CMP EAX,EBX */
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
    s3_instruction(c, 0x00895f44u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00895f4c; }  /* 00895f44 JE 0x895f4c */
    s3_instruction(c, 0x00895f46u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00895f46 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00895f48u, 1u, 0x50ull, 0x0ull);
    {   /* 00895f48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895f49u, 3u, 0x851ffull, 0x0ull);
    {   /* 00895f49 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x895f4cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00895f4cu);
L_00895f4c: ;
    s3_instruction(c, 0x00895f4cu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00895f4c MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00895f4fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00895f4f CMP EAX,EBX */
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
    s3_instruction(c, 0x00895f51u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00895f51 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00895f55u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00895f5d; }  /* 00895f55 JE 0x895f5d */
    s3_instruction(c, 0x00895f57u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00895f57 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00895f59u, 1u, 0x50ull, 0x0ull);
    {   /* 00895f59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895f5au, 3u, 0x851ffull, 0x0ull);
    {   /* 00895f5a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x895f5du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00895f5du);
L_00895f5d: ;
    s3_instruction(c, 0x00895f5du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00895f5d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00895f60u, 2u, 0xc33bull, 0x0ull);
    {   /* 00895f60 CMP EAX,EBX */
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
    s3_instruction(c, 0x00895f62u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00895f62 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00895f66u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00895f6e; }  /* 00895f66 JE 0x895f6e */
    s3_instruction(c, 0x00895f68u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00895f68 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00895f6au, 1u, 0x50ull, 0x0ull);
    {   /* 00895f6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895f6bu, 3u, 0x851ffull, 0x0ull);
    {   /* 00895f6b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x895f6eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00895f6eu);
L_00895f6e: ;
    s3_instruction(c, 0x00895f6eu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00895f6e LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00895f71u, 1u, 0x50ull, 0x0ull);
    {   /* 00895f71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895f72u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00895f72 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x895f78u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00895f78u);
    s3_instruction(c, 0x00895f78u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00895f78 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00895f7bu, 1u, 0x56ull, 0x0ull);
    {   /* 00895f7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895f7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00895f7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895f7du, 5u, 0xffb6cc0ae8ull, 0x0ull);
    {   /* 00895f7d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x895f82u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00895f82u);
    TAIL_FN(00895f82); return;
}
void fn_00895f82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00895f82u, 2u, 0xc33bull, 0x0ull);
    {   /* 00895f82 CMP EAX,EBX */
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
    s3_instruction(c, 0x00895f84u, 1u, 0x59ull, 0x0ull);
    {   /* 00895f84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00895f85u, 1u, 0x59ull, 0x0ull);
    {   /* 00895f85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00895f86u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00895f8e; }  /* 00895f86 JGE 0x895f8e */
    s3_instruction(c, 0x00895f88u, 1u, 0x50ull, 0x0ull);
    {   /* 00895f88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895f89u, 5u, 0x1c9e56e8ull, 0x0ull);
    {   /* 00895f89 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x895f8eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00895f8eu);
L_00895f8e: ;
    s3_instruction(c, 0x00895f8eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00895f8e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00895f91u, 1u, 0x50ull, 0x0ull);
    {   /* 00895f91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895f92u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00895f92 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00895f96u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00895f96 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x895f9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00895f9cu);
    s3_instruction(c, 0x00895f9cu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00895f9c LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00895f9fu, 1u, 0x56ull, 0x0ull);
    {   /* 00895f9f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895fa0u, 1u, 0x50ull, 0x0ull);
    {   /* 00895fa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895fa1u, 5u, 0xffb6cbe6e8ull, 0x0ull);
    {   /* 00895fa1 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x895fa6u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00895fa6u);
    s3_instruction(c, 0x00895fa6u, 2u, 0xc33bull, 0x0ull);
    {   /* 00895fa6 CMP EAX,EBX */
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
    s3_instruction(c, 0x00895fa8u, 1u, 0x59ull, 0x0ull);
    {   /* 00895fa8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00895fa9u, 1u, 0x59ull, 0x0ull);
    {   /* 00895fa9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00895faau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00895fb2; }  /* 00895faa JGE 0x895fb2 */
    s3_instruction(c, 0x00895facu, 1u, 0x50ull, 0x0ull);
    {   /* 00895fac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895fadu, 5u, 0x1c9e32e8ull, 0x0ull);
    {   /* 00895fad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x895fb2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00895fb2u);
L_00895fb2: ;
    s3_instruction(c, 0x00895fb2u, 2u, 0x1f39ull, 0x0ull);
    {   /* 00895fb2 CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00895fb4u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00895fb4 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00895fb8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00895fc4; }  /* 00895fb8 JNE 0x895fc4 */
    s3_instruction(c, 0x00895fbau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00895fba PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895fbfu, 5u, 0x1c9e20e8ull, 0x0ull);
    {   /* 00895fbf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x895fc4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00895fc4u);
L_00895fc4: ;
    s3_instruction(c, 0x00895fc4u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00895fc4 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00895fc6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00895fc6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00895fc9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00895fc9 MOV EDI,ESP */
    s3_instruction(c, 0x00895fcbu, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 00895fcb LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00895fceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00895fce MOVSD */
    s3_instruction(c, 0x00895fcfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00895fcf MOVSD */
    s3_instruction(c, 0x00895fd0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00895fd0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00895fd2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00895fd2 MOVSD */
    s3_instruction(c, 0x00895fd3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00895fd3 MOVSD */
    s3_instruction(c, 0x00895fd4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00895fd4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00895fd7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00895fd7 MOV EDI,ESP */
    s3_instruction(c, 0x00895fd9u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00895fd9 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00895fdcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00895fdc MOVSD */
    s3_instruction(c, 0x00895fddu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00895fdd MOVSD */
    s3_instruction(c, 0x00895fdeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00895fde MOVSD */
    s3_instruction(c, 0x00895fdfu, 2u, 0x206aull, 0x0ull);
    {   /* 00895fdf PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895fe1u, 1u, 0x50ull, 0x0ull);
    {   /* 00895fe1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895fe2u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00895fe2 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00895fe5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00895fe5 MOVSD */
    s3_instruction(c, 0x00895fe6u, 6u, 0x11091ffull, 0x0ull);
    {   /* 00895fe6 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x895fecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00895fecu);
    s3_instruction(c, 0x00895fecu, 2u, 0xc33bull, 0x0ull);
    {   /* 00895fec CMP EAX,EBX */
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
    s3_instruction(c, 0x00895feeu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00895ffe; }  /* 00895fee JGE 0x895ffe */
    s3_instruction(c, 0x00895ff0u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00895ff0 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895ff5u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00895ff5 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895ff8u, 1u, 0x50ull, 0x0ull);
    {   /* 00895ff8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895ff9u, 5u, 0x1c9df4e8ull, 0x0ull);
    {   /* 00895ff9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x895ffeu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00895ffeu);
L_00895ffe: ;
    s3_instruction(c, 0x00895ffeu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00895ffe LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00896001u, 1u, 0x50ull, 0x0ull);
    {   /* 00896001 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896002u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00896002 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00896006u, 5u, 0xffb6c912e8ull, 0x0ull);
    {   /* 00896006 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x89600bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0089600bu);
    s3_instruction(c, 0x0089600bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0089600b CMP EAX,EBX */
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
    s3_instruction(c, 0x0089600du, 1u, 0x59ull, 0x0ull);
    {   /* 0089600d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0089600eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00896016; }  /* 0089600e JGE 0x896016 */
    s3_instruction(c, 0x00896010u, 1u, 0x50ull, 0x0ull);
    {   /* 00896010 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896011u, 5u, 0x1c9dcee8ull, 0x0ull);
    {   /* 00896011 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x896016u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00896016u);
L_00896016: ;
    s3_instruction(c, 0x00896016u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00896016 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00896019u, 1u, 0x50ull, 0x0ull);
    {   /* 00896019 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089601au, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0089601a MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0089601eu, 5u, 0xffb6c8fae8ull, 0x0ull);
    {   /* 0089601e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x896023u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00896023u);
    s3_instruction(c, 0x00896023u, 2u, 0xc33bull, 0x0ull);
    {   /* 00896023 CMP EAX,EBX */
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
    s3_instruction(c, 0x00896025u, 1u, 0x59ull, 0x0ull);
    {   /* 00896025 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00896026u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0089602e; }  /* 00896026 JGE 0x89602e */
    s3_instruction(c, 0x00896028u, 1u, 0x50ull, 0x0ull);
    {   /* 00896028 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896029u, 5u, 0x1c9db6e8ull, 0x0ull);
    {   /* 00896029 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x89602eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0089602eu);
L_0089602e: ;
    s3_instruction(c, 0x0089602eu, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 0089602e MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00896034u, 6u, 0x20a0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20a0u));  /* 00896034 MOV EAX,dword ptr [ESI + 0x20a0] */
    s3_instruction(c, 0x0089603au, 6u, 0x2054be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x2054u));  /* 0089603a MOV EDI,dword ptr [ESI + 0x2054] */
    TAIL_FN(00896040); return;
}
void fn_00896040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00896040u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00896040 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00896043u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00896043 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x00896046u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00896046 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00896049u, 1u, 0x50ull, 0x0ull);
    {   /* 00896049 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089604au, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0089604a MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0089604eu, 5u, 0xb3e8ull, 0x0ull);
    {   /* 0089604e CALL 0x896106 */
        c->r[4] -= 4; wr32(c->r[4], 0x896053u);
        CALL_FN(00896106);
    }
    s3_verify_return(c, 0x00896053u);
    s3_instruction(c, 0x00896053u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00896053 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00896056u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00896056 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00896059u, 7u, 0xa7b2404c7ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(0xa7bu));  /* 00896059 MOV dword ptr [ESP],0xa7b */
    s3_instruction(c, 0x00896060u, 1u, 0x50ull, 0x0ull);
    {   /* 00896060 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896061u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00896061 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00896065u, 5u, 0xfff0879be8ull, 0x0ull);
    {   /* 00896065 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x89606au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0089606au);
    s3_instruction(c, 0x0089606au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0089606a MOV ECX,EAX */
    s3_instruction(c, 0x0089606cu, 5u, 0xffb70205e8ull, 0x0ull);
    {   /* 0089606c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x896071u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00896071u);
    s3_instruction(c, 0x00896071u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00896071 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896074u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00896074 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00896077u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00896077 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00896079u, 1u, 0x57ull, 0x0ull);
    {   /* 00896079 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089607au, 2u, 0x31ffull, 0x0ull);
    {   /* 0089607a PUSH dword ptr [ECX] */
        uint32_t v_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089607cu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 0089607c MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00896080u, 1u, 0x50ull, 0x0ull);
    {   /* 00896080 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896081u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00896081 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00896084u, 1u, 0x50ull, 0x0ull);
    {   /* 00896084 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896085u, 5u, 0xffb80797e8ull, 0x0ull);
    {   /* 00896085 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x89608au);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0089608au);
    s3_instruction(c, 0x0089608au, 3u, 0x14c483ull, 0x0ull);
    {   /* 0089608a ADD ESP,0x14 */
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
    s3_instruction(c, 0x0089608du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0089608d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00896090u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00896090 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00896094u, 5u, 0xffb6c5c5e8ull, 0x0ull);
    {   /* 00896094 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x896099u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00896099u);
    s3_instruction(c, 0x00896099u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00896099 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0089609cu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0089609c MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x008960a0u, 5u, 0xffb6c5b9e8ull, 0x0ull);
    {   /* 008960a0 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8960a5u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008960a5u);
    s3_instruction(c, 0x008960a5u, 3u, 0xd47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd4u));  /* 008960a5 MOV EDI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008960a8u, 3u, 0xd875ffull, 0x0ull);
    {   /* 008960a8 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008960abu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008960ab MOV ECX,EDI */
    s3_instruction(c, 0x008960adu, 5u, 0x1400e6e8ull, 0x0ull);
    {   /* 008960ad CALL 0x9d6198 */
        c->r[4] -= 4; wr32(c->r[4], 0x8960b2u);
        recomp_call(c, 0x9d6198u);
    }
    s3_verify_return(c, 0x008960b2u);
    s3_instruction(c, 0x008960b2u, 2u, 0xff6aull, 0x0ull);
    {   /* 008960b2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008960b4u, 6u, 0x37e08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x37e0u);  /* 008960b4 LEA ECX,dword ptr [ESI + 0x37e0] */
    s3_instruction(c, 0x008960bau, 5u, 0xfff6bc82e8ull, 0x0ull);
    {   /* 008960ba CALL 0x801d41 */
        c->r[4] -= 4; wr32(c->r[4], 0x8960bfu);
        recomp_call(c, 0x801d41u);
    }
    s3_verify_return(c, 0x008960bfu);
    s3_instruction(c, 0x008960bfu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008960bf LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008960c2u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 008960c2 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x008960c4u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008960c4 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008960c8u, 5u, 0xffb6c591e8ull, 0x0ull);
    {   /* 008960c8 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8960cdu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008960cdu);
    s3_instruction(c, 0x008960cdu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 008960cd MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008960d0u, 2u, 0xc33bull, 0x0ull);
    {   /* 008960d0 CMP EAX,EBX */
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
    s3_instruction(c, 0x008960d2u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008960d2 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008960d6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008960de; }  /* 008960d6 JE 0x8960de */
    s3_instruction(c, 0x008960d8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008960d8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008960dau, 1u, 0x50ull, 0x0ull);
    {   /* 008960da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008960dbu, 3u, 0x851ffull, 0x0ull);
    {   /* 008960db CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8960deu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008960deu);
L_008960de: ;
    s3_instruction(c, 0x008960deu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 008960de MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008960e1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008960e1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008960e5u, 2u, 0xc33bull, 0x0ull);
    {   /* 008960e5 CMP EAX,EBX */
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
    s3_instruction(c, 0x008960e7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008960ef; }  /* 008960e7 JE 0x8960ef */
    s3_instruction(c, 0x008960e9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008960e9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008960ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008960eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008960ecu, 3u, 0x851ffull, 0x0ull);
    {   /* 008960ec CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8960efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008960efu);
L_008960ef: ;
    s3_instruction(c, 0x008960efu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008960ef MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008960f2u, 6u, 0xffffff44a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff44u);  /* 008960f2 LEA ESP,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x008960f8u, 1u, 0x5full, 0x0ull);
    {   /* 008960f8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008960f9u, 1u, 0x5eull, 0x0ull);
    {   /* 008960f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    TAIL_FN(008960fa); return;
}
void fn_008960fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008960fau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008960fa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00896101u, 1u, 0x5bull, 0x0ull);
    {   /* 00896101 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00896102u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00896102 LEAVE */
    s3_instruction(c, 0x00896103u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00896103 RET 0x4 */
}
void fn_00896106(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00896106u, 1u, 0x55ull, 0x0ull);
    {   /* 00896106 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896107u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00896107 MOV EBP,ESP */
    s3_instruction(c, 0x00896109u, 1u, 0x51ull, 0x0ull);
    {   /* 00896109 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089610au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0089610a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089610eu, 1u, 0x56ull, 0x0ull);
    {   /* 0089610e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089610fu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0089610f MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00896112u, 3u, 0x2683ull, 0x0ull);
    {   /* 00896112 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00896115u, 2u, 0xff6aull, 0x0ull);
    {   /* 00896115 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896117u, 5u, 0xb3b12468ull, 0x0ull);
    {   /* 00896117 PUSH 0xb3b124 */
        uint32_t v_ = 0xb3b124u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089611cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0089611c MOV ECX,ESI */
    s3_instruction(c, 0x0089611eu, 5u, 0xffb85f49e8ull, 0x0ull);
    {   /* 0089611e CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x896123u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00896123u);
    s3_instruction(c, 0x00896123u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00896123 MOV EAX,ESI */
    s3_instruction(c, 0x00896125u, 1u, 0x5eull, 0x0ull);
    {   /* 00896125 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00896126u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00896126 LEAVE */
    s3_instruction(c, 0x00896127u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00896127 RET */
}
void fn_00896128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00896128u, 1u, 0x56ull, 0x0ull);
    {   /* 00896128 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896129u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00896129 MOV ESI,ECX */
    s3_instruction(c, 0x0089612bu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0089612b MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00896131u, 1u, 0x56ull, 0x0ull);
    {   /* 00896131 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00896132u, 5u, 0xfff68362e8ull, 0x0ull);
    {   /* 00896132 CALL 0x7fe499 */
        c->r[4] -= 4; wr32(c->r[4], 0x896137u);
        recomp_call(c, 0x7fe499u);
    }
    s3_verify_return(c, 0x00896137u);
    s3_instruction(c, 0x00896137u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00896137 MOV ECX,ESI */
    s3_instruction(c, 0x00896139u, 5u, 0x96406e8ull, 0x0ull);
    {   /* 00896139 CALL 0x92c544 */
        c->r[4] -= 4; wr32(c->r[4], 0x89613eu);
        recomp_call(c, 0x92c544u);
    }
    s3_verify_return(c, 0x0089613eu);
    s3_instruction(c, 0x0089613eu, 1u, 0x5eull, 0x0ull);
    {   /* 0089613e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0089613fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0089613f RET */
}
void fn_00896140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00896140u, 5u, 0x13ee4de9ull, 0x0ull);
    c->eip = 0x896140u; recomp_jump(c, 0x9d4f92u); return;  /* 00896140 JMP 0x9d4f92 */
}
void fn_00896145(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00896145u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00896145 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0089614au, 2u, 0xc085ull, 0x0ull);
    {   /* 0089614a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089614cu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00896165; }  /* 0089614c JE 0x896165 */
    s3_instruction(c, 0x0089614eu, 8u, 0x3e804247c81ull, 0x0ull);
    {   /* 0089614e CMP dword ptr [ESP + 0x4],0x3e8 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00896156u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00896165; }  /* 00896156 JNE 0x896165 */
    s3_instruction(c, 0x00896158u, 6u, 0x588b1ffull, 0x0ull);
    {   /* 00896158 PUSH dword ptr [ECX + 0x588] */
        uint32_t v_ = rd32((c->r[1] + 0x588u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089615eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0089615e MOV ECX,EAX */
    s3_instruction(c, 0x00896160u, 5u, 0x1701b6e8ull, 0x0ull);
    {   /* 00896160 CALL 0xa0631b */
        c->r[4] -= 4; wr32(c->r[4], 0x896165u);
        recomp_call(c, 0xa0631bu);
    }
    s3_verify_return(c, 0x00896165u);
L_00896165: ;
    s3_instruction(c, 0x00896165u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00896165 RET 0x4 */
}
