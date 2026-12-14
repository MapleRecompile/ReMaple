#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00440da7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00440da7u, 5u, 0xa7ad4ab8ull, 0x0ull);
    c->r[0] = 0xa7ad4au;  /* 00440da7 MOV EAX,0xa7ad4a */
    s3_instruction(c, 0x00440dacu, 5u, 0x61fde7e8ull, 0x0ull);
    {   /* 00440dac CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x440db1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00440db1u);
    s3_instruction(c, 0x00440db1u, 6u, 0x98ec81ull, 0x0ull);
    {   /* 00440db1 SUB ESP,0x98 */
        uint32_t a_ = c->r[4], b_ = 0x98u;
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
    s3_instruction(c, 0x00440db7u, 1u, 0x53ull, 0x0ull);
    {   /* 00440db7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440db8u, 1u, 0x56ull, 0x0ull);
    {   /* 00440db8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440db9u, 1u, 0x57ull, 0x0ull);
    {   /* 00440db9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440dbau, 3u, 0xc75ffull, 0x0ull);
    {   /* 00440dba PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440dbdu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00440dbd MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00440dc3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00440dc3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00440dc6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00440dc6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00440dc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00440dc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440dc9u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00440dc9 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00440dccu, 5u, 0x192551e8ull, 0x0ull);
    {   /* 00440dcc CALL 0x5d3322 */
        c->r[4] -= 4; wr32(c->r[4], 0x440dd1u);
        recomp_call(c, 0x5d3322u);
    }
    s3_verify_return(c, 0x00440dd1u);
    s3_instruction(c, 0x00440dd1u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00440dd1 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00440dd4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00440dd4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00440dd8u, 6u, 0x90840full, 0x0ull);
    if (c->eflags_zf) { goto L_00440e6e; }  /* 00440dd8 JE 0x440e6e */
    s3_instruction(c, 0x00440ddeu, 1u, 0x53ull, 0x0ull);
    {   /* 00440dde PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440ddfu, 1u, 0x53ull, 0x0ull);
    {   /* 00440ddf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440de0u, 1u, 0x51ull, 0x0ull);
    {   /* 00440de0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440de1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00440de1 MOV EAX,ESP */
    s3_instruction(c, 0x00440de3u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00440de3 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00440de6u, 5u, 0x3d768ull, 0x0ull);
    {   /* 00440de6 PUSH 0x3d7 */
        uint32_t v_ = 0x3d7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440debu, 1u, 0x50ull, 0x0ull);
    {   /* 00440deb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440decu, 5u, 0x35da14e8ull, 0x0ull);
    {   /* 00440dec CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x440df1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00440df1u);
    s3_instruction(c, 0x00440df1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00440df1 MOV ECX,EAX */
    s3_instruction(c, 0x00440df3u, 5u, 0xfffc549ae8ull, 0x0ull);
    {   /* 00440df3 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x440df8u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00440df8u);
    s3_instruction(c, 0x00440df8u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00440df8 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00440dfeu, 1u, 0x50ull, 0x0ull);
    {   /* 00440dfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440dffu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00440dff LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00440e02u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00440e02 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00440e06u, 5u, 0xfffc1830e8ull, 0x0ull);
    {   /* 00440e06 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x440e0bu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00440e0bu);
    s3_instruction(c, 0x00440e0bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00440e0b MOV ECX,EAX */
    s3_instruction(c, 0x00440e0du, 5u, 0xfffc2b23e8ull, 0x0ull);
    {   /* 00440e0d CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x440e12u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00440e12u);
    s3_instruction(c, 0x00440e12u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00440e12 MOV ECX,EAX */
    s3_instruction(c, 0x00440e14u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00440e14 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00440e18u, 5u, 0xfffc2495e8ull, 0x0ull);
    {   /* 00440e18 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x440e1du);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00440e1du);
    s3_instruction(c, 0x00440e1du, 2u, 0xc33bull, 0x0ull);
    {   /* 00440e1d CMP EAX,EBX */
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
    s3_instruction(c, 0x00440e1fu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00440e1f MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00440e22u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00440e22 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x00440e25u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00440e44; }  /* 00440e25 JE 0x440e44 */
    s3_instruction(c, 0x00440e27u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00440e27 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00440e2au, 1u, 0x50ull, 0x0ull);
    {   /* 00440e2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440e2bu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00440e2b LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00440e2eu, 5u, 0xfffc447ae8ull, 0x0ull);
    {   /* 00440e2e CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x440e33u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00440e33u);
    s3_instruction(c, 0x00440e33u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440e33 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440e35u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440e44; }  /* 00440e35 JGE 0x440e44 */
    s3_instruction(c, 0x00440e37u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00440e37 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00440e3cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00440e44; }  /* 00440e3c JE 0x440e44 */
    s3_instruction(c, 0x00440e3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00440e3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440e3fu, 5u, 0x61efa0e8ull, 0x0ull);
    {   /* 00440e3f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440e44u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440e44u);
L_00440e44: ;
    s3_instruction(c, 0x00440e44u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00440e44 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00440e4au, 1u, 0x50ull, 0x0ull);
    {   /* 00440e4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440e4bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00440e4b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00440e4fu, 5u, 0xfffc1ac9e8ull, 0x0ull);
    {   /* 00440e4f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x440e54u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00440e54u);
    s3_instruction(c, 0x00440e54u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440e54 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440e56u, 1u, 0x59ull, 0x0ull);
    {   /* 00440e56 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00440e57u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440e5f; }  /* 00440e57 JGE 0x440e5f */
    s3_instruction(c, 0x00440e59u, 1u, 0x50ull, 0x0ull);
    {   /* 00440e59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440e5au, 5u, 0x61ef85e8ull, 0x0ull);
    {   /* 00440e5a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440e5fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440e5fu);
L_00440e5f: ;
    s3_instruction(c, 0x00440e5fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00440e5f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00440e62u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00440e62 CMP ECX,EBX */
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
    s3_instruction(c, 0x00440e64u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00440e83; }  /* 00440e64 JNE 0x440e83 */
    s3_instruction(c, 0x00440e66u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00440e66 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00440e69u, 5u, 0xfffc197be8ull, 0x0ull);
    {   /* 00440e69 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x440e6eu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00440e6eu);
L_00440e6e: ;
    s3_instruction(c, 0x00440e6eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00440e6e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00440e71u, 5u, 0xfffc1973e8ull, 0x0ull);
    {   /* 00440e71 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x440e76u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00440e76u);
    s3_instruction(c, 0x00440e76u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00440e76 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00440e79u, 5u, 0xfffd4847e8ull, 0x0ull);
    {   /* 00440e79 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x440e7eu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00440e7eu);
    s3_instruction(c, 0x00440e7eu, 5u, 0x1f6e9ull, 0x0ull);
    goto L_00441079;  /* 00440e7e JMP 0x441079 */
L_00440e83: ;
    s3_instruction(c, 0x00440e83u, 5u, 0xfffc9067e8ull, 0x0ull);
    {   /* 00440e83 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x440e88u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00440e88u);
    s3_instruction(c, 0x00440e88u, 2u, 0xff33ull, 0x0ull);
    {   /* 00440e88 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00440e8au, 2u, 0xc33bull, 0x0ull);
    {   /* 00440e8a CMP EAX,EBX */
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
    s3_instruction(c, 0x00440e8cu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00440e8c MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00440e8fu, 6u, 0x1b28e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00441047; }  /* 00440e8f JLE 0x441047 */
    s3_instruction(c, 0x00440e95u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00440e95 MOV ESI,0xbf6300 */
L_00440e9a: ;
    s3_instruction(c, 0x00440e9au, 2u, 0x206aull, 0x0ull);
    {   /* 00440e9a PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440e9cu, 1u, 0x58ull, 0x0ull);
    {   /* 00440e9c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00440e9du, 5u, 0x6202eee8ull, 0x0ull);
    {   /* 00440e9d CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x440ea2u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00440ea2u);
    s3_instruction(c, 0x00440ea2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00440ea2 MOV EAX,ESP */
    s3_instruction(c, 0x00440ea4u, 1u, 0x50ull, 0x0ull);
    {   /* 00440ea4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440ea5u, 1u, 0x57ull, 0x0ull);
    {   /* 00440ea5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440ea6u, 5u, 0xfffd3c11e8ull, 0x0ull);
    {   /* 00440ea6 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x440eabu);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00440eabu);
    s3_instruction(c, 0x00440eabu, 3u, 0x4c483ull, 0x0ull);
    {   /* 00440eab ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x00440eaeu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00440eae MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00440eb1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00440eb1 MOV ECX,ESP */
    s3_instruction(c, 0x00440eb3u, 1u, 0x50ull, 0x0ull);
    {   /* 00440eb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440eb4u, 5u, 0xfffc1d2fe8ull, 0x0ull);
    {   /* 00440eb4 CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x440eb9u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x00440eb9u);
    s3_instruction(c, 0x00440eb9u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00440eb9 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00440ebfu, 1u, 0x50ull, 0x0ull);
    {   /* 00440ebf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440ec0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00440ec0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00440ec3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00440ec3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00440ec7u, 5u, 0xfffc176fe8ull, 0x0ull);
    {   /* 00440ec7 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x440eccu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00440eccu);
    s3_instruction(c, 0x00440eccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00440ecc MOV ECX,EAX */
    s3_instruction(c, 0x00440eceu, 5u, 0xfffc2a62e8ull, 0x0ull);
    {   /* 00440ece CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x440ed3u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00440ed3u);
    s3_instruction(c, 0x00440ed3u, 1u, 0x50ull, 0x0ull);
    {   /* 00440ed3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440ed4u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00440ed4 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00440ed7u, 1u, 0x50ull, 0x0ull);
    {   /* 00440ed7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440ed8u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00440ed8 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00440edcu, 5u, 0xfffd3bf9e8ull, 0x0ull);
    {   /* 00440edc CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x440ee1u);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x00440ee1u);
    s3_instruction(c, 0x00440ee1u, 1u, 0x59ull, 0x0ull);
    {   /* 00440ee1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00440ee2u, 1u, 0x59ull, 0x0ull);
    {   /* 00440ee2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00440ee3u, 1u, 0x50ull, 0x0ull);
    {   /* 00440ee3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440ee4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00440ee4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00440ee7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00440ee7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00440eebu, 5u, 0xfffd9962e8ull, 0x0ull);
    {   /* 00440eeb CALL 0x41a852 */
        c->r[4] -= 4; wr32(c->r[4], 0x440ef0u);
        recomp_call(c, 0x41a852u);
    }
    s3_verify_return(c, 0x00440ef0u);
    s3_instruction(c, 0x00440ef0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00440ef0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00440ef3u, 5u, 0xfffc18b9e8ull, 0x0ull);
    {   /* 00440ef3 CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x440ef8u);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x00440ef8u);
    s3_instruction(c, 0x00440ef8u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00440ef8 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00440efeu, 1u, 0x50ull, 0x0ull);
    {   /* 00440efe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440effu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00440eff MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00440f03u, 5u, 0xfffc1a15e8ull, 0x0ull);
    {   /* 00440f03 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x440f08u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00440f08u);
    s3_instruction(c, 0x00440f08u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440f08 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440f0au, 1u, 0x59ull, 0x0ull);
    {   /* 00440f0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00440f0bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440f13; }  /* 00440f0b JGE 0x440f13 */
    s3_instruction(c, 0x00440f0du, 1u, 0x50ull, 0x0ull);
    {   /* 00440f0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440f0eu, 5u, 0x61eed1e8ull, 0x0ull);
    {   /* 00440f0e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440f13u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440f13u);
L_00440f13: ;
    s3_instruction(c, 0x00440f13u, 1u, 0x53ull, 0x0ull);
    {   /* 00440f13 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440f14u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00440f14 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00440f17u, 5u, 0xfffd3670e8ull, 0x0ull);
    {   /* 00440f17 CALL 0x41458c */
        c->r[4] -= 4; wr32(c->r[4], 0x440f1cu);
        recomp_call(c, 0x41458cu);
    }
    s3_verify_return(c, 0x00440f1cu);
    s3_instruction(c, 0x00440f1cu, 2u, 0xc084ull, 0x0ull);
    {   /* 00440f1c TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00440f1eu, 6u, 0x108850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0044102c; }  /* 00440f1e JNE 0x44102c */
    s3_instruction(c, 0x00440f24u, 1u, 0x56ull, 0x0ull);
    {   /* 00440f24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440f25u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00440f25 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00440f28u, 5u, 0xfffc2058e8ull, 0x0ull);
    {   /* 00440f28 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x440f2du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00440f2du);
    s3_instruction(c, 0x00440f2du, 1u, 0x56ull, 0x0ull);
    {   /* 00440f2d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440f2eu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00440f2e LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00440f31u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00440f31 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00440f35u, 5u, 0xfffc204be8ull, 0x0ull);
    {   /* 00440f35 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x440f3au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00440f3au);
    s3_instruction(c, 0x00440f3au, 1u, 0x56ull, 0x0ull);
    {   /* 00440f3a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440f3bu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00440f3b LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00440f3eu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00440f3e MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00440f42u, 5u, 0xfffc203ee8ull, 0x0ull);
    {   /* 00440f42 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x440f47u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00440f47u);
    s3_instruction(c, 0x00440f47u, 1u, 0x56ull, 0x0ull);
    {   /* 00440f47 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440f48u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00440f48 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00440f4bu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00440f4b MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00440f4fu, 5u, 0xfffc2031e8ull, 0x0ull);
    {   /* 00440f4f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x440f54u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00440f54u);
    s3_instruction(c, 0x00440f54u, 2u, 0x36aull, 0x0ull);
    {   /* 00440f54 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440f56u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00440f56 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440f58u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00440f58 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00440f5bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00440f5b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00440f5fu, 5u, 0xfffc2047e8ull, 0x0ull);
    {   /* 00440f5f CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x440f64u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00440f64u);
    s3_instruction(c, 0x00440f64u, 3u, 0x85d39ull, 0x0ull);
    {   /* 00440f64 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00440f67u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00440f67 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00440f6bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00440f77; }  /* 00440f6b JNE 0x440f77 */
    s3_instruction(c, 0x00440f6du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00440f6d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440f72u, 5u, 0x61ee6de8ull, 0x0ull);
    {   /* 00440f72 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440f77u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440f77u);
L_00440f77: ;
    s3_instruction(c, 0x00440f77u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00440f77 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00440f7au, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00440f7a LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00440f7du, 1u, 0x50ull, 0x0ull);
    {   /* 00440f7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440f7eu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00440f7e LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00440f81u, 1u, 0x50ull, 0x0ull);
    {   /* 00440f81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440f82u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00440f82 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00440f85u, 1u, 0x50ull, 0x0ull);
    {   /* 00440f85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440f86u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00440f86 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00440f89u, 1u, 0x50ull, 0x0ull);
    {   /* 00440f89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440f8au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00440f8a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00440f8du, 1u, 0x50ull, 0x0ull);
    {   /* 00440f8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440f8eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00440f8e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440f91u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00440f91 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00440f97u, 1u, 0x50ull, 0x0ull);
    {   /* 00440f97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440f98u, 5u, 0xfffe5c0ee8ull, 0x0ull);
    {   /* 00440f98 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x440f9du);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00440f9du);
    s3_instruction(c, 0x00440f9du, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00440f9d LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00440fa3u, 1u, 0x50ull, 0x0ull);
    {   /* 00440fa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440fa4u, 5u, 0xfffc1974e8ull, 0x0ull);
    {   /* 00440fa4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x440fa9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00440fa9u);
    s3_instruction(c, 0x00440fa9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440fa9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440fabu, 1u, 0x59ull, 0x0ull);
    {   /* 00440fab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00440facu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440fb4; }  /* 00440fac JGE 0x440fb4 */
    s3_instruction(c, 0x00440faeu, 1u, 0x50ull, 0x0ull);
    {   /* 00440fae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440fafu, 5u, 0x61ee30e8ull, 0x0ull);
    {   /* 00440faf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440fb4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440fb4u);
L_00440fb4: ;
    s3_instruction(c, 0x00440fb4u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00440fb4 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00440fb7u, 1u, 0x50ull, 0x0ull);
    {   /* 00440fb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440fb8u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00440fb8 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00440fbcu, 5u, 0xfffc195ce8ull, 0x0ull);
    {   /* 00440fbc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x440fc1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00440fc1u);
    s3_instruction(c, 0x00440fc1u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440fc1 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440fc3u, 1u, 0x59ull, 0x0ull);
    {   /* 00440fc3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00440fc4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440fcc; }  /* 00440fc4 JGE 0x440fcc */
    s3_instruction(c, 0x00440fc6u, 1u, 0x50ull, 0x0ull);
    {   /* 00440fc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440fc7u, 5u, 0x61ee18e8ull, 0x0ull);
    {   /* 00440fc7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440fccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440fccu);
L_00440fcc: ;
    s3_instruction(c, 0x00440fccu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00440fcc LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00440fcfu, 1u, 0x50ull, 0x0ull);
    {   /* 00440fcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440fd0u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00440fd0 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00440fd4u, 5u, 0xfffc1944e8ull, 0x0ull);
    {   /* 00440fd4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x440fd9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00440fd9u);
    s3_instruction(c, 0x00440fd9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440fd9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440fdbu, 1u, 0x59ull, 0x0ull);
    {   /* 00440fdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00440fdcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440fe4; }  /* 00440fdc JGE 0x440fe4 */
    s3_instruction(c, 0x00440fdeu, 1u, 0x50ull, 0x0ull);
    {   /* 00440fde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440fdfu, 5u, 0x61ee00e8ull, 0x0ull);
    {   /* 00440fdf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440fe4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440fe4u);
L_00440fe4: ;
    s3_instruction(c, 0x00440fe4u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00440fe4 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00440fe7u, 1u, 0x50ull, 0x0ull);
    {   /* 00440fe7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440fe8u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00440fe8 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00440fecu, 5u, 0xfffc192ce8ull, 0x0ull);
    {   /* 00440fec CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x440ff1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00440ff1u);
    s3_instruction(c, 0x00440ff1u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440ff1 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440ff3u, 1u, 0x59ull, 0x0ull);
    {   /* 00440ff3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00440ff4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440ffc; }  /* 00440ff4 JGE 0x440ffc */
    s3_instruction(c, 0x00440ff6u, 1u, 0x50ull, 0x0ull);
    {   /* 00440ff6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440ff7u, 5u, 0x61ede8e8ull, 0x0ull);
    {   /* 00440ff7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440ffcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440ffcu);
L_00440ffc: ;
    s3_instruction(c, 0x00440ffcu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00440ffc LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00440fffu, 1u, 0x50ull, 0x0ull);
    {   /* 00440fff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00441000u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00441000 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00441004u, 5u, 0xfffc1914e8ull, 0x0ull);
    {   /* 00441004 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x441009u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00441009u);
    s3_instruction(c, 0x00441009u, 2u, 0xc33bull, 0x0ull);
    {   /* 00441009 CMP EAX,EBX */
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
    s3_instruction(c, 0x0044100bu, 1u, 0x59ull, 0x0ull);
    {   /* 0044100b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044100cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00441014; }  /* 0044100c JGE 0x441014 */
    s3_instruction(c, 0x0044100eu, 1u, 0x50ull, 0x0ull);
    {   /* 0044100e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044100fu, 5u, 0x61edd0e8ull, 0x0ull);
    {   /* 0044100f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x441014u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00441014u);
L_00441014: ;
    s3_instruction(c, 0x00441014u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00441014 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00441017u, 1u, 0x50ull, 0x0ull);
    {   /* 00441017 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00441018u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00441018 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0044101cu, 5u, 0xfffc18fce8ull, 0x0ull);
    {   /* 0044101c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x441021u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00441021u);
    s3_instruction(c, 0x00441021u, 2u, 0xc33bull, 0x0ull);
    {   /* 00441021 CMP EAX,EBX */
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
    s3_instruction(c, 0x00441023u, 1u, 0x59ull, 0x0ull);
    {   /* 00441023 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00441024u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0044102c; }  /* 00441024 JGE 0x44102c */
    s3_instruction(c, 0x00441026u, 1u, 0x50ull, 0x0ull);
    {   /* 00441026 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00441027u, 5u, 0x61edb8e8ull, 0x0ull);
    {   /* 00441027 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44102cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044102cu);
L_0044102c: ;
    s3_instruction(c, 0x0044102cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0044102c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0044102fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0044102f CMP EAX,EBX */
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
    s3_instruction(c, 0x00441031u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00441031 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00441035u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044103d; }  /* 00441035 JE 0x44103d */
    s3_instruction(c, 0x00441037u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00441037 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00441039u, 1u, 0x50ull, 0x0ull);
    {   /* 00441039 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044103au, 3u, 0x851ffull, 0x0ull);
    {   /* 0044103a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x44103du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044103du);
L_0044103d: ;
    s3_instruction(c, 0x0044103du, 1u, 0x47ull, 0x0ull);
    {   /* 0044103d INC EDI */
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
    s3_instruction(c, 0x0044103eu, 3u, 0xe87d3bull, 0x0ull);
    {   /* 0044103e CMP EDI,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00441041u, 6u, 0xfffffe538c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00440e9a; }  /* 00441041 JL 0x440e9a */
L_00441047: ;
    s3_instruction(c, 0x00441047u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00441047 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0044104au, 2u, 0xc33bull, 0x0ull);
    {   /* 0044104a CMP EAX,EBX */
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
    s3_instruction(c, 0x0044104cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0044104c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00441050u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00441058; }  /* 00441050 JE 0x441058 */
    s3_instruction(c, 0x00441052u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00441052 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00441054u, 1u, 0x50ull, 0x0ull);
    {   /* 00441054 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00441055u, 3u, 0x851ffull, 0x0ull);
    {   /* 00441055 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x441058u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00441058u);
L_00441058: ;
    s3_instruction(c, 0x00441058u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00441058 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0044105bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0044105b CMP EAX,EBX */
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
    s3_instruction(c, 0x0044105du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0044105d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00441060u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00441068; }  /* 00441060 JE 0x441068 */
    s3_instruction(c, 0x00441062u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00441062 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00441064u, 1u, 0x50ull, 0x0ull);
    {   /* 00441064 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00441065u, 3u, 0x851ffull, 0x0ull);
    {   /* 00441065 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x441068u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00441068u);
L_00441068: ;
    s3_instruction(c, 0x00441068u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00441068 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0044106bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0044106b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044106fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0044106f CMP EAX,EBX */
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
    s3_instruction(c, 0x00441071u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00441079; }  /* 00441071 JE 0x441079 */
    s3_instruction(c, 0x00441073u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00441073 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00441075u, 1u, 0x50ull, 0x0ull);
    {   /* 00441075 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00441076u, 3u, 0x851ffull, 0x0ull);
    {   /* 00441076 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x441079u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00441079u);
L_00441079: ;
    s3_instruction(c, 0x00441079u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00441079 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044107cu, 6u, 0xffffff50a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff50u);  /* 0044107c LEA ESP,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00441082u, 1u, 0x5full, 0x0ull);
    {   /* 00441082 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00441083u, 1u, 0x5eull, 0x0ull);
    {   /* 00441083 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00441084u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00441084 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044108bu, 1u, 0x5bull, 0x0ull);
    {   /* 0044108b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0044108cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044108c LEAVE */
    s3_instruction(c, 0x0044108du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0044108d RET 0x8 */
}
