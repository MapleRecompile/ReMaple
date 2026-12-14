#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a5fb4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fb4bu, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 00a5fb4b MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x00a5fb4eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a5fb4e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5fb50u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a5fb57; }  /* 00a5fb50 JNE 0xa5fb57 */
    s3_instruction(c, 0x00a5fb52u, 5u, 0xaf88c4b8ull, 0x0ull);
    c->r[0] = 0xaf88c4u;  /* 00a5fb52 MOV EAX,0xaf88c4 */
L_00a5fb57: ;
    s3_instruction(c, 0x00a5fb57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5fb57 RET */
}
void fn_00a5fb58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fb58u, 1u, 0x55ull, 0x0ull);
    {   /* 00a5fb58 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fb59u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a5fb59 MOV EBP,ESP */
    s3_instruction(c, 0x00a5fb5bu, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00a5fb5b SUB ESP,0x1c */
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
    s3_instruction(c, 0x00a5fb5eu, 1u, 0x51ull, 0x0ull);
    {   /* 00a5fb5e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fb5fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a5fb5f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a5fb62u, 5u, 0x67e8ull, 0x0ull);
    {   /* 00a5fb62 CALL 0xa5fbce */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fb67u);
        CALL_FN(00a5fbce);
    }
    s3_verify_return(c, 0x00a5fb67u);
    s3_instruction(c, 0x00a5fb67u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a5fb67 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a5fb6au, 5u, 0xbd555868ull, 0x0ull);
    {   /* 00a5fb6a PUSH 0xbd5558 */
        uint32_t v_ = 0xbd5558u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fb6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5fb6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fb70u, 5u, 0x1042e8ull, 0x0ull);
    {   /* 00a5fb70 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fb75u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00a5fb75u);
    c->eip = 0xa5fb70u; recomp_jump(c, 0xa5fb75u); return;
}
void fn_00a5fbce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fbceu, 5u, 0xaef5bcb8ull, 0x0ull);
    c->r[0] = 0xaef5bcu;  /* 00a5fbce MOV EAX,0xaef5bc */
    s3_instruction(c, 0x00a5fbd3u, 5u, 0xfc0e8ull, 0x0ull);
    {   /* 00a5fbd3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fbd8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a5fbd8u);
    s3_instruction(c, 0x00a5fbd8u, 1u, 0x51ull, 0x0ull);
    {   /* 00a5fbd8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fbd9u, 1u, 0x53ull, 0x0ull);
    {   /* 00a5fbd9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fbdau, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00a5fbda MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a5fbddu, 1u, 0x56ull, 0x0ull);
    {   /* 00a5fbdd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fbdeu, 1u, 0x57ull, 0x0ull);
    {   /* 00a5fbde PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fbdfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a5fbdf MOV ESI,ECX */
    s3_instruction(c, 0x00a5fbe1u, 1u, 0x53ull, 0x0ull);
    {   /* 00a5fbe1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fbe2u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a5fbe2 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a5fbe5u, 5u, 0x4a1ee8ull, 0x0ull);
    {   /* 00a5fbe5 CALL 0xa64608 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fbeau);
        CALL_FN(00a64608);
    }
    s3_verify_return(c, 0x00a5fbeau);
    s3_instruction(c, 0x00a5fbeau, 3u, 0xc438aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[3] + 0xcu))) & 0xffu);  /* 00a5fbea MOV AL,byte ptr [EBX + 0xc] */
    s3_instruction(c, 0x00a5fbedu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a5fbed AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5fbf1u, 3u, 0xcc383ull, 0x0ull);
    {   /* 00a5fbf1 ADD EBX,0xc */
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
    s3_instruction(c, 0x00a5fbf4u, 3u, 0xc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xcu);  /* 00a5fbf4 LEA EDI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a5fbf7u, 2u, 0x6aull, 0x0ull);
    {   /* 00a5fbf7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fbf9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a5fbf9 MOV ECX,EDI */
    s3_instruction(c, 0x00a5fbfbu, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00a5fbfb MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00a5fbfdu, 5u, 0xffc669b5e8ull, 0x0ull);
    {   /* 00a5fbfd CALL 0x6c65b7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fc02u);
        recomp_call(c, 0x6c65b7u);
    }
    s3_verify_return(c, 0x00a5fc02u);
    s3_instruction(c, 0x00a5fc02u, 6u, 0xaf88c035ffull, 0x0ull);
    {   /* 00a5fc02 PUSH dword ptr [0xaf88c0] */
        uint32_t v_ = rd32(0xaf88c0u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fc08u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a5fc08 MOV ECX,EDI */
    s3_instruction(c, 0x00a5fc0au, 2u, 0x6aull, 0x0ull);
    {   /* 00a5fc0a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fc0cu, 1u, 0x53ull, 0x0ull);
    {   /* 00a5fc0c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fc0du, 5u, 0xffc667a9e8ull, 0x0ull);
    {   /* 00a5fc0d CALL 0x6c63bb */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fc12u);
        CALL_FN(006c63bb);
    }
    s3_verify_return(c, 0x00a5fc12u);
    s3_instruction(c, 0x00a5fc12u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a5fc12 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a5fc15u, 6u, 0xb4120806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb41208u));  /* 00a5fc15 MOV dword ptr [ESI],0xb41208 */
    s3_instruction(c, 0x00a5fc1bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a5fc1b MOV EAX,ESI */
    s3_instruction(c, 0x00a5fc1du, 1u, 0x5full, 0x0ull);
    {   /* 00a5fc1d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a5fc1eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a5fc1e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a5fc1fu, 1u, 0x5bull, 0x0ull);
    {   /* 00a5fc1f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a5fc20u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a5fc20 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a5fc27u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a5fc27 LEAVE */
    s3_instruction(c, 0x00a5fc28u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a5fc28 RET 0x4 */
}
void fn_00a5fc2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fc2bu, 5u, 0xaef5d0b8ull, 0x0ull);
    c->r[0] = 0xaef5d0u;  /* 00a5fc2b MOV EAX,0xaef5d0 */
    s3_instruction(c, 0x00a5fc30u, 5u, 0xf63e8ull, 0x0ull);
    {   /* 00a5fc30 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fc35u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a5fc35u);
    s3_instruction(c, 0x00a5fc35u, 1u, 0x51ull, 0x0ull);
    {   /* 00a5fc35 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fc36u, 1u, 0x56ull, 0x0ull);
    {   /* 00a5fc36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fc37u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a5fc37 MOV ESI,ECX */
    s3_instruction(c, 0x00a5fc39u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a5fc39 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a5fc3cu, 6u, 0xb4120806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb41208u));  /* 00a5fc3c MOV dword ptr [ESI],0xb41208 */
    s3_instruction(c, 0x00a5fc42u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a5fc42 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5fc46u, 2u, 0x16aull, 0x0ull);
    {   /* 00a5fc46 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fc48u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a5fc48 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a5fc4bu, 5u, 0xffc66967e8ull, 0x0ull);
    {   /* 00a5fc4b CALL 0x6c65b7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fc50u);
        recomp_call(c, 0x6c65b7u);
    }
    s3_verify_return(c, 0x00a5fc50u);
    s3_instruction(c, 0x00a5fc50u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a5fc50 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5fc54u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a5fc54 MOV ECX,ESI */
    s3_instruction(c, 0x00a5fc56u, 5u, 0x4a16e8ull, 0x0ull);
    {   /* 00a5fc56 CALL 0xa64671 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fc5bu);
        recomp_call(c, 0xa64671u);
    }
    s3_verify_return(c, 0x00a5fc5bu);
    s3_instruction(c, 0x00a5fc5bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a5fc5b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a5fc5eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a5fc5e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a5fc5fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a5fc5f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a5fc66u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a5fc66 LEAVE */
    s3_instruction(c, 0x00a5fc67u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5fc67 RET */
}
void fn_00a5fc68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fc68u, 1u, 0x55ull, 0x0ull);
    {   /* 00a5fc68 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fc69u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a5fc69 MOV EBP,ESP */
    s3_instruction(c, 0x00a5fc6bu, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00a5fc6b SUB ESP,0x1c */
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
    s3_instruction(c, 0x00a5fc6eu, 1u, 0x51ull, 0x0ull);
    {   /* 00a5fc6e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fc6fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a5fc6f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a5fc72u, 5u, 0x2ae8ull, 0x0ull);
    {   /* 00a5fc72 CALL 0xa5fca1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fc77u);
        CALL_FN(00a5fca1);
    }
    s3_verify_return(c, 0x00a5fc77u);
    s3_instruction(c, 0x00a5fc77u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a5fc77 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a5fc7au, 5u, 0xbd54e868ull, 0x0ull);
    {   /* 00a5fc7a PUSH 0xbd54e8 */
        uint32_t v_ = 0xbd54e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fc7fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5fc7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fc80u, 5u, 0xf32e8ull, 0x0ull);
    {   /* 00a5fc80 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fc85u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00a5fc85u);
    TAIL_FN(00a5fc85); return;
}
void fn_00a5fc85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fc85u, 1u, 0x56ull, 0x0ull);
    {   /* 00a5fc85 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fc86u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a5fc86 MOV ESI,ECX */
    s3_instruction(c, 0x00a5fc88u, 5u, 0xffffff9ee8ull, 0x0ull);
    {   /* 00a5fc88 CALL 0xa5fc2b */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fc8du);
        CALL_FN(00a5fc2b);
    }
    s3_verify_return(c, 0x00a5fc8du);
    s3_instruction(c, 0x00a5fc8du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a5fc8d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5fc92u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5fc9b; }  /* 00a5fc92 JE 0xa5fc9b */
    s3_instruction(c, 0x00a5fc94u, 1u, 0x56ull, 0x0ull);
    {   /* 00a5fc94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fc95u, 5u, 0xff9a2978e8ull, 0x0ull);
    {   /* 00a5fc95 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fc9au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a5fc9au);
    s3_instruction(c, 0x00a5fc9au, 1u, 0x59ull, 0x0ull);
    {   /* 00a5fc9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a5fc9b: ;
    s3_instruction(c, 0x00a5fc9bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a5fc9b MOV EAX,ESI */
    s3_instruction(c, 0x00a5fc9du, 1u, 0x5eull, 0x0ull);
    {   /* 00a5fc9d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a5fc9eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a5fc9e RET 0x4 */
}
void fn_00a5fca1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fca1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a5fca1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fca2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a5fca2 MOV ESI,ECX */
    s3_instruction(c, 0x00a5fca4u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00a5fca4 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fca8u, 5u, 0xffffff21e8ull, 0x0ull);
    {   /* 00a5fca8 CALL 0xa5fbce */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fcadu);
        CALL_FN(00a5fbce);
    }
    s3_verify_return(c, 0x00a5fcadu);
    s3_instruction(c, 0x00a5fcadu, 6u, 0xb411e806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb411e8u));  /* 00a5fcad MOV dword ptr [ESI],0xb411e8 */
    s3_instruction(c, 0x00a5fcb3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a5fcb3 MOV EAX,ESI */
    s3_instruction(c, 0x00a5fcb5u, 1u, 0x5eull, 0x0ull);
    {   /* 00a5fcb5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a5fcb6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a5fcb6 RET 0x4 */
}
void fn_00a5fcb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fcb9u, 5u, 0xaef5e4b8ull, 0x0ull);
    c->r[0] = 0xaef5e4u;  /* 00a5fcb9 MOV EAX,0xaef5e4 */
    s3_instruction(c, 0x00a5fcbeu, 5u, 0xed5e8ull, 0x0ull);
    {   /* 00a5fcbe CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fcc3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a5fcc3u);
    s3_instruction(c, 0x00a5fcc3u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 00a5fcc3 SUB ESP,0x30 */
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
    s3_instruction(c, 0x00a5fcc6u, 3u, 0xf3458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xfffffff3u))) & 0xffu);  /* 00a5fcc6 MOV AL,byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x00a5fcc9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a5fcc9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fccau, 2u, 0x6aull, 0x0ull);
    {   /* 00a5fcca PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fcccu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a5fccc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a5fccfu, 3u, 0xe04588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)((uint8_t)c->r[0]));  /* 00a5fccf MOV byte ptr [EBP + -0x20],AL */
    s3_instruction(c, 0x00a5fcd2u, 5u, 0xffc668e0e8ull, 0x0ull);
    {   /* 00a5fcd2 CALL 0x6c65b7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fcd7u);
        recomp_call(c, 0x6c65b7u);
    }
    s3_verify_return(c, 0x00a5fcd7u);
    s3_instruction(c, 0x00a5fcd7u, 5u, 0xb41224beull, 0x0ull);
    c->r[6] = 0xb41224u;  /* 00a5fcd7 MOV ESI,0xb41224 */
    s3_instruction(c, 0x00a5fcdcu, 1u, 0x56ull, 0x0ull);
    {   /* 00a5fcdc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fcddu, 5u, 0x17aee8ull, 0x0ull);
    {   /* 00a5fcdd CALL 0xa61490 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fce2u);
        recomp_call(c, 0xa61490u);
    }
    s3_verify_return(c, 0x00a5fce2u);
    s3_instruction(c, 0x00a5fce2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a5fce2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a5fce3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a5fce3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fce4u, 1u, 0x56ull, 0x0ull);
    {   /* 00a5fce4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fce5u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a5fce5 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a5fce8u, 5u, 0xffc67a22e8ull, 0x0ull);
    {   /* 00a5fce8 CALL 0x6c770f */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fcedu);
        recomp_call(c, 0x6c770fu);
    }
    s3_verify_return(c, 0x00a5fcedu);
    s3_instruction(c, 0x00a5fcedu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a5fced AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5fcf1u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a5fcf1 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a5fcf4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a5fcf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fcf5u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a5fcf5 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a5fcf8u, 5u, 0xfffffdeae8ull, 0x0ull);
    {   /* 00a5fcf8 CALL 0xa5fae7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fcfdu);
        recomp_call(c, 0xa5fae7u);
    }
    s3_verify_return(c, 0x00a5fcfdu);
    s3_instruction(c, 0x00a5fcfdu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00a5fcfd LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a5fd00u, 5u, 0xbd561068ull, 0x0ull);
    {   /* 00a5fd00 PUSH 0xbd5610 */
        uint32_t v_ = 0xbd5610u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fd05u, 1u, 0x50ull, 0x0ull);
    {   /* 00a5fd05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fd06u, 7u, 0xb41218c445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0xb41218u));  /* 00a5fd06 MOV dword ptr [EBP + -0x3c],0xb41218 */
    s3_instruction(c, 0x00a5fd0du, 5u, 0xea5e8ull, 0x0ull);
    {   /* 00a5fd0d CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fd12u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00a5fd12u);
    TAIL_FN(00a5fd12); return;
}
void fn_00a5fd12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fd12u, 1u, 0x5eull, 0x0ull);
    {   /* 00a5fd12 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    TAIL_FN(00a5fd13); return;
}
void fn_00a5fd13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fd13u, 5u, 0xaef5f8b8ull, 0x0ull);
    c->r[0] = 0xaef5f8u;  /* 00a5fd13 MOV EAX,0xaef5f8 */
    s3_instruction(c, 0x00a5fd18u, 5u, 0xe7be8ull, 0x0ull);
    {   /* 00a5fd18 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fd1du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a5fd1du);
    s3_instruction(c, 0x00a5fd1du, 1u, 0x51ull, 0x0ull);
    {   /* 00a5fd1d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fd1eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a5fd1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fd1fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a5fd1f MOV ESI,ECX */
    s3_instruction(c, 0x00a5fd21u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a5fd21 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a5fd24u, 6u, 0xb4120806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb41208u));  /* 00a5fd24 MOV dword ptr [ESI],0xb41208 */
    s3_instruction(c, 0x00a5fd2au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a5fd2a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5fd2eu, 2u, 0x16aull, 0x0ull);
    {   /* 00a5fd2e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fd30u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a5fd30 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a5fd33u, 5u, 0xffc6687fe8ull, 0x0ull);
    {   /* 00a5fd33 CALL 0x6c65b7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fd38u);
        recomp_call(c, 0x6c65b7u);
    }
    s3_verify_return(c, 0x00a5fd38u);
    s3_instruction(c, 0x00a5fd38u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a5fd38 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5fd3cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a5fd3c MOV ECX,ESI */
    s3_instruction(c, 0x00a5fd3eu, 5u, 0x492ee8ull, 0x0ull);
    {   /* 00a5fd3e CALL 0xa64671 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fd43u);
        recomp_call(c, 0xa64671u);
    }
    s3_verify_return(c, 0x00a5fd43u);
    s3_instruction(c, 0x00a5fd43u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a5fd43 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a5fd46u, 1u, 0x5eull, 0x0ull);
    {   /* 00a5fd46 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a5fd47u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a5fd47 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a5fd4eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a5fd4e LEAVE */
    s3_instruction(c, 0x00a5fd4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5fd4f RET */
}
void fn_00a5fd50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fd50u, 1u, 0x55ull, 0x0ull);
    {   /* 00a5fd50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fd51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a5fd51 MOV EBP,ESP */
    s3_instruction(c, 0x00a5fd53u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00a5fd53 SUB ESP,0x1c */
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
    s3_instruction(c, 0x00a5fd56u, 1u, 0x51ull, 0x0ull);
    {   /* 00a5fd56 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fd57u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a5fd57 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a5fd5au, 5u, 0x2ae8ull, 0x0ull);
    {   /* 00a5fd5a CALL 0xa5fd89 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fd5fu);
        CALL_FN(00a5fd89);
    }
    s3_verify_return(c, 0x00a5fd5fu);
    s3_instruction(c, 0x00a5fd5fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a5fd5f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a5fd62u, 5u, 0xbd561068ull, 0x0ull);
    {   /* 00a5fd62 PUSH 0xbd5610 */
        uint32_t v_ = 0xbd5610u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fd67u, 1u, 0x50ull, 0x0ull);
    {   /* 00a5fd67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fd68u, 5u, 0xe4ae8ull, 0x0ull);
    {   /* 00a5fd68 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fd6du);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00a5fd6du);
    TAIL_FN(00a5fd6d); return;
}
void fn_00a5fd6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fd6du, 1u, 0x56ull, 0x0ull);
    {   /* 00a5fd6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fd6eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a5fd6e MOV ESI,ECX */
    s3_instruction(c, 0x00a5fd70u, 5u, 0xffffff9ee8ull, 0x0ull);
    {   /* 00a5fd70 CALL 0xa5fd13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fd75u);
        CALL_FN(00a5fd13);
    }
    s3_verify_return(c, 0x00a5fd75u);
    s3_instruction(c, 0x00a5fd75u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a5fd75 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5fd7au, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5fd83; }  /* 00a5fd7a JE 0xa5fd83 */
    s3_instruction(c, 0x00a5fd7cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a5fd7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fd7du, 5u, 0xff9a2890e8ull, 0x0ull);
    {   /* 00a5fd7d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fd82u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a5fd82u);
    s3_instruction(c, 0x00a5fd82u, 1u, 0x59ull, 0x0ull);
    {   /* 00a5fd82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a5fd83: ;
    s3_instruction(c, 0x00a5fd83u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a5fd83 MOV EAX,ESI */
    s3_instruction(c, 0x00a5fd85u, 1u, 0x5eull, 0x0ull);
    {   /* 00a5fd85 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a5fd86u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a5fd86 RET 0x4 */
}
void fn_00a5fd89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fd89u, 1u, 0x56ull, 0x0ull);
    {   /* 00a5fd89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fd8au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a5fd8a MOV ESI,ECX */
    s3_instruction(c, 0x00a5fd8cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00a5fd8c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fd90u, 5u, 0xfffffe39e8ull, 0x0ull);
    {   /* 00a5fd90 CALL 0xa5fbce */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fd95u);
        CALL_FN(00a5fbce);
    }
    s3_verify_return(c, 0x00a5fd95u);
    s3_instruction(c, 0x00a5fd95u, 6u, 0xb4121806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb41218u));  /* 00a5fd95 MOV dword ptr [ESI],0xb41218 */
    s3_instruction(c, 0x00a5fd9bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a5fd9b MOV EAX,ESI */
    s3_instruction(c, 0x00a5fd9du, 1u, 0x5eull, 0x0ull);
    {   /* 00a5fd9d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a5fd9eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a5fd9e RET 0x4 */
}
