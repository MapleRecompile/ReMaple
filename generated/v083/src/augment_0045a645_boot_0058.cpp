#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005813e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005813e5u, 5u, 0xa8ed67b8ull, 0x0ull);
    c->r[0] = 0xa8ed67u;  /* 005813e5 MOV EAX,0xa8ed67 */
    s3_instruction(c, 0x005813eau, 5u, 0x4df7a9e8ull, 0x0ull);
    {   /* 005813ea CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5813efu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005813efu);
    s3_instruction(c, 0x005813efu, 1u, 0x51ull, 0x0ull);
    {   /* 005813ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005813f0u, 1u, 0x56ull, 0x0ull);
    {   /* 005813f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005813f1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005813f1 MOV ESI,ECX */
    s3_instruction(c, 0x005813f3u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005813f3 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005813f6u, 5u, 0xfffa79c1e8ull, 0x0ull);
    {   /* 005813f6 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x5813fbu);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x005813fbu);
    s3_instruction(c, 0x005813fbu, 2u, 0xc033ull, 0x0ull);
    {   /* 005813fb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005813fdu, 6u, 0x7ec8689ull, 0x0ull);
    wr32((c->r[6] + 0x7ecu), (uint32_t)(c->r[0]));  /* 005813fd MOV dword ptr [ESI + 0x7ec],EAX */
    s3_instruction(c, 0x00581403u, 6u, 0x7f08689ull, 0x0ull);
    wr32((c->r[6] + 0x7f0u), (uint32_t)(c->r[0]));  /* 00581403 MOV dword ptr [ESI + 0x7f0],EAX */
    s3_instruction(c, 0x00581409u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00581409 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0058140cu, 6u, 0x7f88689ull, 0x0ull);
    wr32((c->r[6] + 0x7f8u), (uint32_t)(c->r[0]));  /* 0058140c MOV dword ptr [ESI + 0x7f8],EAX */
    s3_instruction(c, 0x00581412u, 6u, 0x7fc8689ull, 0x0ull);
    wr32((c->r[6] + 0x7fcu), (uint32_t)(c->r[0]));  /* 00581412 MOV dword ptr [ESI + 0x7fc],EAX */
    s3_instruction(c, 0x00581418u, 6u, 0x8008689ull, 0x0ull);
    wr32((c->r[6] + 0x800u), (uint32_t)(c->r[0]));  /* 00581418 MOV dword ptr [ESI + 0x800],EAX */
    s3_instruction(c, 0x0058141eu, 6u, 0x8048689ull, 0x0ull);
    wr32((c->r[6] + 0x804u), (uint32_t)(c->r[0]));  /* 0058141e MOV dword ptr [ESI + 0x804],EAX */
    s3_instruction(c, 0x00581424u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00581424 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00581428u, 6u, 0xaf549406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5494u));  /* 00581428 MOV dword ptr [ESI],0xaf5494 */
    s3_instruction(c, 0x0058142eu, 7u, 0xaf54480446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf5448u));  /* 0058142e MOV dword ptr [ESI + 0x4],0xaf5448 */
    s3_instruction(c, 0x00581435u, 7u, 0xaf54440846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf5444u));  /* 00581435 MOV dword ptr [ESI + 0x8],0xaf5444 */
    s3_instruction(c, 0x0058143cu, 7u, 0xaf54400c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf5440u));  /* 0058143c MOV dword ptr [ESI + 0xc],0xaf5440 */
    s3_instruction(c, 0x00581443u, 5u, 0x405e0fe8ull, 0x0ull);
    {   /* 00581443 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x581448u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00581448u);
    s3_instruction(c, 0x00581448u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00581448 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0058144bu, 6u, 0x7e88689ull, 0x0ull);
    wr32((c->r[6] + 0x7e8u), (uint32_t)(c->r[0]));  /* 0058144b MOV dword ptr [ESI + 0x7e8],EAX */
    s3_instruction(c, 0x00581451u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00581451 MOV EAX,ESI */
    s3_instruction(c, 0x00581453u, 1u, 0x5eull, 0x0ull);
    {   /* 00581453 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00581454u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00581454 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0058145bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0058145b LEAVE */
    s3_instruction(c, 0x0058145cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058145c RET */
}
void fn_00582004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00582004u, 1u, 0x55ull, 0x0ull);
    {   /* 00582004 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00582005u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00582005 MOV EBP,ESP */
    s3_instruction(c, 0x00582007u, 1u, 0x51ull, 0x0ull);
    {   /* 00582007 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00582008u, 1u, 0x51ull, 0x0ull);
    {   /* 00582008 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00582009u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00582009 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0058200cu, 1u, 0x56ull, 0x0ull);
    {   /* 0058200c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058200du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058200d MOV ESI,ECX */
    s3_instruction(c, 0x0058200fu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0058200f LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00582012u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00582012 NEG EAX */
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
    s3_instruction(c, 0x00582014u, 2u, 0xc01bull, 0x0ull);
    {   /* 00582014 SBB EAX,EAX */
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
    s3_instruction(c, 0x00582016u, 2u, 0xc123ull, 0x0ull);
    {   /* 00582016 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00582018u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00582018 MOV ECX,EAX */
    s3_instruction(c, 0x0058201au, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0058201a ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x0058201du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0058201d NEG ECX */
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
    s3_instruction(c, 0x0058201fu, 2u, 0xc91bull, 0x0ull);
    {   /* 0058201f SBB ECX,ECX */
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
    s3_instruction(c, 0x00582021u, 2u, 0xc823ull, 0x0ull);
    {   /* 00582021 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00582023u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00582023 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00582026u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00582026 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00582029u, 5u, 0xffea699fe8ull, 0x0ull);
    {   /* 00582029 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x58202eu);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x0058202eu);
    s3_instruction(c, 0x0058202eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0058202e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00582031u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00582031 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00582034u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00582034 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00582037u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00582037 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0058203au, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0058203a MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0058203du, 5u, 0xffea69a8e8ull, 0x0ull);
    {   /* 0058203d CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x582042u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00582042u);
    s3_instruction(c, 0x00582042u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00582042 MOV EAX,ESI */
    s3_instruction(c, 0x00582044u, 1u, 0x5eull, 0x0ull);
    {   /* 00582044 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00582045u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00582045 LEAVE */
    s3_instruction(c, 0x00582046u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00582046 RET 0x4 */
}
void fn_00584db6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00584db6u, 5u, 0xa8ef4cb8ull, 0x0ull);
    c->r[0] = 0xa8ef4cu;  /* 00584db6 MOV EAX,0xa8ef4c */
    s3_instruction(c, 0x00584dbbu, 5u, 0x4dbdd8e8ull, 0x0ull);
    {   /* 00584dbb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x584dc0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00584dc0u);
    s3_instruction(c, 0x00584dc0u, 3u, 0x68ec83ull, 0x0ull);
    {   /* 00584dc0 SUB ESP,0x68 */
        uint32_t a_ = c->r[4], b_ = 0x68u;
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
    s3_instruction(c, 0x00584dc3u, 1u, 0x53ull, 0x0ull);
    {   /* 00584dc3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584dc4u, 1u, 0x56ull, 0x0ull);
    {   /* 00584dc4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584dc5u, 1u, 0x57ull, 0x0ull);
    {   /* 00584dc5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584dc6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00584dc6 MOV EDI,ECX */
    s3_instruction(c, 0x00584dc8u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00584dc8 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00584dcdu, 1u, 0x56ull, 0x0ull);
    {   /* 00584dcd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584dceu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00584dce LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00584dd1u, 5u, 0xffe7e1afe8ull, 0x0ull);
    {   /* 00584dd1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x584dd6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00584dd6u);
    s3_instruction(c, 0x00584dd6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00584dd6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00584dd8u, 1u, 0x56ull, 0x0ull);
    {   /* 00584dd8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584dd9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00584dd9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00584ddcu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00584ddc MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00584ddfu, 5u, 0xffe7e1a1e8ull, 0x0ull);
    {   /* 00584ddf CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x584de4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00584de4u);
    s3_instruction(c, 0x00584de4u, 1u, 0x53ull, 0x0ull);
    {   /* 00584de4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584de5u, 1u, 0x53ull, 0x0ull);
    {   /* 00584de5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584de6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00584de6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00584de9u, 1u, 0x50ull, 0x0ull);
    {   /* 00584de9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584deau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00584dea LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00584dedu, 1u, 0x50ull, 0x0ull);
    {   /* 00584ded PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584deeu, 1u, 0x51ull, 0x0ull);
    {   /* 00584dee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584defu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00584def MOV EAX,ESP */
    s3_instruction(c, 0x00584df1u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00584df1 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00584df4u, 5u, 0x144668ull, 0x0ull);
    {   /* 00584df4 PUSH 0x1446 */
        uint32_t v_ = 0x1446u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584df9u, 1u, 0x50ull, 0x0ull);
    {   /* 00584df9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584dfau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00584dfa MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00584dfeu, 5u, 0x219a02e8ull, 0x0ull);
    {   /* 00584dfe CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x584e03u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00584e03u);
    s3_instruction(c, 0x00584e03u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00584e03 MOV ECX,EAX */
    s3_instruction(c, 0x00584e05u, 5u, 0xffe81488e8ull, 0x0ull);
    {   /* 00584e05 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x584e0au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00584e0au);
    s3_instruction(c, 0x00584e0au, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00584e0a LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00584e0du, 1u, 0x50ull, 0x0ull);
    {   /* 00584e0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584e0eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00584e0e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00584e12u, 5u, 0xffe8165be8ull, 0x0ull);
    {   /* 00584e12 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x584e17u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00584e17u);
    s3_instruction(c, 0x00584e17u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00584e17 MOV ECX,EAX */
    s3_instruction(c, 0x00584e19u, 5u, 0xffe7d862e8ull, 0x0ull);
    {   /* 00584e19 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x584e1eu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00584e1eu);
    s3_instruction(c, 0x00584e1eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00584e1e MOV ECX,EAX */
    s3_instruction(c, 0x00584e20u, 5u, 0xffe7ec6ee8ull, 0x0ull);
    {   /* 00584e20 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x584e25u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00584e25u);
    s3_instruction(c, 0x00584e25u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00584e25 MOV ECX,EAX */
    s3_instruction(c, 0x00584e27u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00584e27 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00584e2bu, 5u, 0xffe7e482e8ull, 0x0ull);
    {   /* 00584e2b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x584e30u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00584e30u);
    s3_instruction(c, 0x00584e30u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00584e30 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00584e33u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00584e33 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00584e36u, 3u, 0x6c4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x6cu);  /* 00584e36 LEA ECX,dword ptr [EDI + 0x6c] */
    s3_instruction(c, 0x00584e39u, 1u, 0x50ull, 0x0ull);
    {   /* 00584e39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584e3au, 5u, 0xffe996e8e8ull, 0x0ull);
    {   /* 00584e3a CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x584e3fu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00584e3fu);
    s3_instruction(c, 0x00584e3fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00584e3f CMP EAX,EBX */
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
    s3_instruction(c, 0x00584e41u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00584e50; }  /* 00584e41 JGE 0x584e50 */
    s3_instruction(c, 0x00584e43u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00584e43 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00584e48u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00584e50; }  /* 00584e48 JE 0x584e50 */
    s3_instruction(c, 0x00584e4au, 1u, 0x50ull, 0x0ull);
    {   /* 00584e4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584e4bu, 5u, 0x4daf94e8ull, 0x0ull);
    {   /* 00584e4b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x584e50u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00584e50u);
L_00584e50: ;
    s3_instruction(c, 0x00584e50u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00584e50 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00584e53u, 1u, 0x50ull, 0x0ull);
    {   /* 00584e53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584e54u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00584e54 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00584e58u, 5u, 0xffe7dac0e8ull, 0x0ull);
    {   /* 00584e58 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x584e5du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00584e5du);
    s3_instruction(c, 0x00584e5du, 2u, 0xc33bull, 0x0ull);
    {   /* 00584e5d CMP EAX,EBX */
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
    s3_instruction(c, 0x00584e5fu, 1u, 0x59ull, 0x0ull);
    {   /* 00584e5f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00584e60u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00584e68; }  /* 00584e60 JGE 0x584e68 */
    s3_instruction(c, 0x00584e62u, 1u, 0x50ull, 0x0ull);
    {   /* 00584e62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584e63u, 5u, 0x4daf7ce8ull, 0x0ull);
    {   /* 00584e63 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x584e68u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00584e68u);
L_00584e68: ;
    s3_instruction(c, 0x00584e68u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00584e68 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00584e6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00584e6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584e6cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00584e6c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00584e6fu, 5u, 0xffe7daa9e8ull, 0x0ull);
    {   /* 00584e6f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x584e74u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00584e74u);
    s3_instruction(c, 0x00584e74u, 2u, 0xc33bull, 0x0ull);
    {   /* 00584e74 CMP EAX,EBX */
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
    s3_instruction(c, 0x00584e76u, 1u, 0x59ull, 0x0ull);
    {   /* 00584e76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00584e77u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00584e7f; }  /* 00584e77 JGE 0x584e7f */
    s3_instruction(c, 0x00584e79u, 1u, 0x50ull, 0x0ull);
    {   /* 00584e79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584e7au, 5u, 0x4daf65e8ull, 0x0ull);
    {   /* 00584e7a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x584e7fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00584e7fu);
L_00584e7f: ;
    s3_instruction(c, 0x00584e7fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00584e7f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00584e83u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00584e83 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00584e86u, 1u, 0x50ull, 0x0ull);
    {   /* 00584e86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584e87u, 5u, 0xffe7da91e8ull, 0x0ull);
    {   /* 00584e87 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x584e8cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00584e8cu);
    s3_instruction(c, 0x00584e8cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00584e8c CMP EAX,EBX */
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
    s3_instruction(c, 0x00584e8eu, 1u, 0x59ull, 0x0ull);
    {   /* 00584e8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00584e8fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00584e97; }  /* 00584e8f JGE 0x584e97 */
    s3_instruction(c, 0x00584e91u, 1u, 0x50ull, 0x0ull);
    {   /* 00584e91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584e92u, 5u, 0x4daf4de8ull, 0x0ull);
    {   /* 00584e92 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x584e97u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00584e97u);
L_00584e97: ;
    s3_instruction(c, 0x00584e97u, 1u, 0x56ull, 0x0ull);
    {   /* 00584e97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584e98u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00584e98 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00584e9bu, 5u, 0xffe7e0e5e8ull, 0x0ull);
    {   /* 00584e9b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x584ea0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00584ea0u);
    s3_instruction(c, 0x00584ea0u, 1u, 0x56ull, 0x0ull);
    {   /* 00584ea0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584ea1u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00584ea1 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00584ea4u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00584ea4 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00584eabu, 5u, 0xffe7e0d5e8ull, 0x0ull);
    {   /* 00584eab CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x584eb0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00584eb0u);
    s3_instruction(c, 0x00584eb0u, 1u, 0x53ull, 0x0ull);
    {   /* 00584eb0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584eb1u, 1u, 0x53ull, 0x0ull);
    {   /* 00584eb1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584eb2u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00584eb2 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00584eb5u, 1u, 0x50ull, 0x0ull);
    {   /* 00584eb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584eb6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00584eb6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00584eb9u, 1u, 0x50ull, 0x0ull);
    {   /* 00584eb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584ebau, 1u, 0x51ull, 0x0ull);
    {   /* 00584eba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584ebbu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00584ebb MOV EAX,ESP */
    s3_instruction(c, 0x00584ebdu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00584ebd MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00584ec0u, 5u, 0x144868ull, 0x0ull);
    {   /* 00584ec0 PUSH 0x1448 */
        uint32_t v_ = 0x1448u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584ec5u, 1u, 0x50ull, 0x0ull);
    {   /* 00584ec5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584ec6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00584ec6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00584ecau, 5u, 0x219936e8ull, 0x0ull);
    {   /* 00584eca CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x584ecfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00584ecfu);
    s3_instruction(c, 0x00584ecfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00584ecf MOV ECX,EAX */
    s3_instruction(c, 0x00584ed1u, 5u, 0xffe813bce8ull, 0x0ull);
    {   /* 00584ed1 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x584ed6u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00584ed6u);
    s3_instruction(c, 0x00584ed6u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00584ed6 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00584ed9u, 1u, 0x50ull, 0x0ull);
    {   /* 00584ed9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584edau, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00584eda MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00584edeu, 5u, 0xffe8158fe8ull, 0x0ull);
    {   /* 00584ede CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x584ee3u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00584ee3u);
    s3_instruction(c, 0x00584ee3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00584ee3 MOV ECX,EAX */
    s3_instruction(c, 0x00584ee5u, 5u, 0xffe7d796e8ull, 0x0ull);
    {   /* 00584ee5 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x584eeau);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00584eeau);
    s3_instruction(c, 0x00584eeau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00584eea MOV ECX,EAX */
    s3_instruction(c, 0x00584eecu, 5u, 0xffe7eba2e8ull, 0x0ull);
    {   /* 00584eec CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x584ef1u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00584ef1u);
    s3_instruction(c, 0x00584ef1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00584ef1 MOV ECX,EAX */
    s3_instruction(c, 0x00584ef3u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00584ef3 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00584ef7u, 5u, 0xffe7e3b6e8ull, 0x0ull);
    {   /* 00584ef7 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x584efcu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00584efcu);
    s3_instruction(c, 0x00584efcu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00584efc MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00584effu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00584eff LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00584f02u, 3u, 0x704f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x70u);  /* 00584f02 LEA ECX,dword ptr [EDI + 0x70] */
    s3_instruction(c, 0x00584f05u, 1u, 0x50ull, 0x0ull);
    {   /* 00584f05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584f06u, 5u, 0xffe9961ce8ull, 0x0ull);
    {   /* 00584f06 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x584f0bu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00584f0bu);
    s3_instruction(c, 0x00584f0bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00584f0b CMP EAX,EBX */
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
    s3_instruction(c, 0x00584f0du, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00584f1c; }  /* 00584f0d JGE 0x584f1c */
    s3_instruction(c, 0x00584f0fu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00584f0f CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00584f14u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00584f1c; }  /* 00584f14 JE 0x584f1c */
    s3_instruction(c, 0x00584f16u, 1u, 0x50ull, 0x0ull);
    {   /* 00584f16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584f17u, 5u, 0x4daec8e8ull, 0x0ull);
    {   /* 00584f17 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x584f1cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00584f1cu);
L_00584f1c: ;
    s3_instruction(c, 0x00584f1cu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00584f1c LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00584f1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00584f1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584f20u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00584f20 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00584f24u, 5u, 0xffe7d9f4e8ull, 0x0ull);
    {   /* 00584f24 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x584f29u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00584f29u);
    s3_instruction(c, 0x00584f29u, 2u, 0xc33bull, 0x0ull);
    {   /* 00584f29 CMP EAX,EBX */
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
    s3_instruction(c, 0x00584f2bu, 1u, 0x59ull, 0x0ull);
    {   /* 00584f2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00584f2cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00584f34; }  /* 00584f2c JGE 0x584f34 */
    s3_instruction(c, 0x00584f2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00584f2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584f2fu, 5u, 0x4daeb0e8ull, 0x0ull);
    {   /* 00584f2f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x584f34u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00584f34u);
L_00584f34: ;
    s3_instruction(c, 0x00584f34u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00584f34 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00584f37u, 1u, 0x50ull, 0x0ull);
    {   /* 00584f37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584f38u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00584f38 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00584f3cu, 5u, 0xffe7d9dce8ull, 0x0ull);
    {   /* 00584f3c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x584f41u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00584f41u);
    s3_instruction(c, 0x00584f41u, 2u, 0xc33bull, 0x0ull);
    {   /* 00584f41 CMP EAX,EBX */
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
    s3_instruction(c, 0x00584f43u, 1u, 0x59ull, 0x0ull);
    {   /* 00584f43 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00584f44u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00584f4c; }  /* 00584f44 JGE 0x584f4c */
    s3_instruction(c, 0x00584f46u, 1u, 0x50ull, 0x0ull);
    {   /* 00584f46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584f47u, 5u, 0x4dae98e8ull, 0x0ull);
    {   /* 00584f47 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x584f4cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00584f4cu);
L_00584f4c: ;
    s3_instruction(c, 0x00584f4cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00584f4c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00584f50u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00584f50 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00584f53u, 1u, 0x50ull, 0x0ull);
    {   /* 00584f53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584f54u, 5u, 0xffe7d9c4e8ull, 0x0ull);
    {   /* 00584f54 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x584f59u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00584f59u);
    s3_instruction(c, 0x00584f59u, 2u, 0xc33bull, 0x0ull);
    {   /* 00584f59 CMP EAX,EBX */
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
    s3_instruction(c, 0x00584f5bu, 1u, 0x59ull, 0x0ull);
    {   /* 00584f5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00584f5cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00584f64; }  /* 00584f5c JGE 0x584f64 */
    s3_instruction(c, 0x00584f5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00584f5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584f5fu, 5u, 0x4dae80e8ull, 0x0ull);
    {   /* 00584f5f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x584f64u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00584f64u);
L_00584f64: ;
    s3_instruction(c, 0x00584f64u, 1u, 0x56ull, 0x0ull);
    {   /* 00584f64 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584f65u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00584f65 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00584f68u, 5u, 0xffe7e018e8ull, 0x0ull);
    {   /* 00584f68 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x584f6du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00584f6du);
    s3_instruction(c, 0x00584f6du, 1u, 0x56ull, 0x0ull);
    {   /* 00584f6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584f6eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00584f6e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00584f71u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 00584f71 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00584f78u, 5u, 0xffe7e008e8ull, 0x0ull);
    {   /* 00584f78 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x584f7du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00584f7du);
    s3_instruction(c, 0x00584f7du, 1u, 0x53ull, 0x0ull);
    {   /* 00584f7d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584f7eu, 1u, 0x53ull, 0x0ull);
    {   /* 00584f7e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584f7fu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00584f7f LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00584f82u, 1u, 0x50ull, 0x0ull);
    {   /* 00584f82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584f83u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00584f83 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00584f86u, 1u, 0x50ull, 0x0ull);
    {   /* 00584f86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584f87u, 1u, 0x51ull, 0x0ull);
    {   /* 00584f87 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584f88u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00584f88 MOV EAX,ESP */
    s3_instruction(c, 0x00584f8au, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00584f8a MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00584f8du, 5u, 0x144768ull, 0x0ull);
    {   /* 00584f8d PUSH 0x1447 */
        uint32_t v_ = 0x1447u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584f92u, 1u, 0x50ull, 0x0ull);
    {   /* 00584f92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584f93u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00584f93 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00584f97u, 5u, 0x219869e8ull, 0x0ull);
    {   /* 00584f97 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x584f9cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00584f9cu);
    s3_instruction(c, 0x00584f9cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00584f9c MOV ECX,EAX */
    s3_instruction(c, 0x00584f9eu, 5u, 0xffe812efe8ull, 0x0ull);
    {   /* 00584f9e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x584fa3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00584fa3u);
    s3_instruction(c, 0x00584fa3u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00584fa3 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00584fa6u, 1u, 0x50ull, 0x0ull);
    {   /* 00584fa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584fa7u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00584fa7 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00584fabu, 5u, 0xffe814c2e8ull, 0x0ull);
    {   /* 00584fab CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x584fb0u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00584fb0u);
    s3_instruction(c, 0x00584fb0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00584fb0 MOV ECX,EAX */
    s3_instruction(c, 0x00584fb2u, 5u, 0xffe7d6c9e8ull, 0x0ull);
    {   /* 00584fb2 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x584fb7u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00584fb7u);
    s3_instruction(c, 0x00584fb7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00584fb7 MOV ECX,EAX */
    s3_instruction(c, 0x00584fb9u, 5u, 0xffe7ead5e8ull, 0x0ull);
    {   /* 00584fb9 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x584fbeu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00584fbeu);
    s3_instruction(c, 0x00584fbeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00584fbe MOV ECX,EAX */
    s3_instruction(c, 0x00584fc0u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00584fc0 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00584fc4u, 5u, 0xffe7e2e9e8ull, 0x0ull);
    {   /* 00584fc4 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x584fc9u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00584fc9u);
    s3_instruction(c, 0x00584fc9u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00584fc9 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00584fccu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00584fcc LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00584fcfu, 3u, 0x744f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x74u);  /* 00584fcf LEA ECX,dword ptr [EDI + 0x74] */
    s3_instruction(c, 0x00584fd2u, 1u, 0x50ull, 0x0ull);
    {   /* 00584fd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584fd3u, 5u, 0xffe802d5e8ull, 0x0ull);
    {   /* 00584fd3 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x584fd8u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00584fd8u);
    s3_instruction(c, 0x00584fd8u, 2u, 0xc33bull, 0x0ull);
    {   /* 00584fd8 CMP EAX,EBX */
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
    s3_instruction(c, 0x00584fdau, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00584fe9; }  /* 00584fda JGE 0x584fe9 */
    s3_instruction(c, 0x00584fdcu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00584fdc CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00584fe1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00584fe9; }  /* 00584fe1 JE 0x584fe9 */
    s3_instruction(c, 0x00584fe3u, 1u, 0x50ull, 0x0ull);
    {   /* 00584fe3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584fe4u, 5u, 0x4dadfbe8ull, 0x0ull);
    {   /* 00584fe4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x584fe9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00584fe9u);
L_00584fe9: ;
    s3_instruction(c, 0x00584fe9u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00584fe9 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00584fecu, 1u, 0x50ull, 0x0ull);
    {   /* 00584fec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584fedu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00584fed MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00584ff1u, 5u, 0xffe7d927e8ull, 0x0ull);
    {   /* 00584ff1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x584ff6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00584ff6u);
    s3_instruction(c, 0x00584ff6u, 2u, 0xc33bull, 0x0ull);
    {   /* 00584ff6 CMP EAX,EBX */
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
    s3_instruction(c, 0x00584ff8u, 1u, 0x59ull, 0x0ull);
    {   /* 00584ff8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00584ff9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00585001; }  /* 00584ff9 JGE 0x585001 */
    s3_instruction(c, 0x00584ffbu, 1u, 0x50ull, 0x0ull);
    {   /* 00584ffb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00584ffcu, 5u, 0x4dade3e8ull, 0x0ull);
    {   /* 00584ffc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x585001u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00585001u);
L_00585001: ;
    s3_instruction(c, 0x00585001u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00585001 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00585004u, 1u, 0x50ull, 0x0ull);
    {   /* 00585004 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585005u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00585005 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00585009u, 5u, 0xffe7d90fe8ull, 0x0ull);
    {   /* 00585009 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x58500eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0058500eu);
    s3_instruction(c, 0x0058500eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0058500e CMP EAX,EBX */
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
    s3_instruction(c, 0x00585010u, 1u, 0x59ull, 0x0ull);
    {   /* 00585010 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00585011u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00585019; }  /* 00585011 JGE 0x585019 */
    s3_instruction(c, 0x00585013u, 1u, 0x50ull, 0x0ull);
    {   /* 00585013 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585014u, 5u, 0x4dadcbe8ull, 0x0ull);
    {   /* 00585014 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x585019u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00585019u);
L_00585019: ;
    s3_instruction(c, 0x00585019u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00585019 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058501du, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0058501d LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00585020u, 1u, 0x50ull, 0x0ull);
    {   /* 00585020 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585021u, 5u, 0xffe7d8f7e8ull, 0x0ull);
    {   /* 00585021 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x585026u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00585026u);
    s3_instruction(c, 0x00585026u, 2u, 0xc33bull, 0x0ull);
    {   /* 00585026 CMP EAX,EBX */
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
    s3_instruction(c, 0x00585028u, 1u, 0x59ull, 0x0ull);
    {   /* 00585028 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00585029u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00585031; }  /* 00585029 JGE 0x585031 */
    s3_instruction(c, 0x0058502bu, 1u, 0x50ull, 0x0ull);
    {   /* 0058502b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058502cu, 5u, 0x4dadb3e8ull, 0x0ull);
    {   /* 0058502c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x585031u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00585031u);
L_00585031: ;
    s3_instruction(c, 0x00585031u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00585031 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00585034u, 1u, 0x5full, 0x0ull);
    {   /* 00585034 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00585035u, 1u, 0x5eull, 0x0ull);
    {   /* 00585035 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00585036u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00585036 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0058503du, 1u, 0x5bull, 0x0ull);
    {   /* 0058503d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0058503eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0058503e LEAVE */
    s3_instruction(c, 0x0058503fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0058503f RET 0x4 */
}
void fn_00585042(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00585042u, 5u, 0xa8ef80b8ull, 0x0ull);
    c->r[0] = 0xa8ef80u;  /* 00585042 MOV EAX,0xa8ef80 */
    s3_instruction(c, 0x00585047u, 5u, 0x4dbb4ce8ull, 0x0ull);
    {   /* 00585047 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x58504cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0058504cu);
    s3_instruction(c, 0x0058504cu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 0058504c SUB ESP,0x20 */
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
    s3_instruction(c, 0x0058504fu, 1u, 0x53ull, 0x0ull);
    {   /* 0058504f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585050u, 1u, 0x56ull, 0x0ull);
    {   /* 00585050 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585051u, 1u, 0x57ull, 0x0ull);
    {   /* 00585051 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585052u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00585052 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00585055u, 1u, 0x50ull, 0x0ull);
    {   /* 00585055 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585056u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00585056 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00585059u, 5u, 0xffea0beee8ull, 0x0ull);
    {   /* 00585059 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x58505eu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0058505eu);
    s3_instruction(c, 0x0058505eu, 2u, 0xf633ull, 0x0ull);
    {   /* 0058505e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00585060u, 3u, 0xf07539ull, 0x0ull);
    {   /* 00585060 CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00585063u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00585063 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00585066u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 00585066 MOV EDI,0x80004003 */
    s3_instruction(c, 0x0058506bu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0058507e; }  /* 0058506b JNE 0x58507e */
    s3_instruction(c, 0x0058506du, 1u, 0x57ull, 0x0ull);
    {   /* 0058506d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058506eu, 5u, 0x4dad71e8ull, 0x0ull);
    {   /* 0058506e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x585073u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00585073u);
    s3_instruction(c, 0x00585073u, 3u, 0xf07539ull, 0x0ull);
    {   /* 00585073 CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00585076u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0058507e; }  /* 00585076 JNE 0x58507e */
    s3_instruction(c, 0x00585078u, 1u, 0x57ull, 0x0ull);
    {   /* 00585078 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585079u, 5u, 0x4dad66e8ull, 0x0ull);
    {   /* 00585079 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58507eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058507eu);
L_0058507e: ;
    s3_instruction(c, 0x0058507eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0058507e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00585081u, 2u, 0xc63bull, 0x0ull);
    {   /* 00585081 CMP EAX,ESI */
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
    s3_instruction(c, 0x00585083u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00585083 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00585086u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0058508e; }  /* 00585086 JNE 0x58508e */
    s3_instruction(c, 0x00585088u, 1u, 0x57ull, 0x0ull);
    {   /* 00585088 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585089u, 5u, 0x4dad56e8ull, 0x0ull);
    {   /* 00585089 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58508eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058508eu);
L_0058508e: ;
    s3_instruction(c, 0x0058508eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0058508e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00585091u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00585091 MOV ESI,ECX */
    s3_instruction(c, 0x00585093u, 5u, 0xffe868afe8ull, 0x0ull);
    {   /* 00585093 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x585098u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00585098u);
    s3_instruction(c, 0x00585098u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00585098 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0058509bu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0058509b MOV EBX,EAX */
    s3_instruction(c, 0x0058509du, 5u, 0xffe8687ee8ull, 0x0ull);
    {   /* 0058509d CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x5850a2u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x005850a2u);
    s3_instruction(c, 0x005850a2u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 005850a2 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x005850a4u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 005850a4 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005850a9u, 1u, 0x53ull, 0x0ull);
    {   /* 005850a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005850aau, 1u, 0x50ull, 0x0ull);
    {   /* 005850aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005850abu, 2u, 0x6aull, 0x0ull);
    {   /* 005850ab PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005850adu, 2u, 0x6aull, 0x0ull);
    {   /* 005850ad PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005850afu, 1u, 0x56ull, 0x0ull);
    {   /* 005850af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005850b0u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 005850b0 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5850b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005850b6u);
    s3_instruction(c, 0x005850b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 005850b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005850b8u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005850c6; }  /* 005850b8 JGE 0x5850c6 */
    s3_instruction(c, 0x005850bau, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 005850ba PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005850bfu, 1u, 0x56ull, 0x0ull);
    {   /* 005850bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005850c0u, 1u, 0x50ull, 0x0ull);
    {   /* 005850c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005850c1u, 5u, 0x4dad2ce8ull, 0x0ull);
    {   /* 005850c1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5850c6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005850c6u);
L_005850c6: ;
    s3_instruction(c, 0x005850c6u, 2u, 0x36aull, 0x0ull);
    {   /* 005850c6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005850c8u, 5u, 0xffbbull, 0x0ull);
    c->r[3] = 0xffu;  /* 005850c8 MOV EBX,0xff */
    s3_instruction(c, 0x005850cdu, 1u, 0x53ull, 0x0ull);
    {   /* 005850cd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005850ceu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005850ce LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005850d1u, 5u, 0xffe7ded5e8ull, 0x0ull);
    {   /* 005850d1 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5850d6u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005850d6u);
    s3_instruction(c, 0x005850d6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005850d6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005850d9u, 3u, 0x6c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x6cu));  /* 005850d9 MOV EAX,dword ptr [EAX + 0x6c] */
    s3_instruction(c, 0x005850dcu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005850dc MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x005850dfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005850df MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005850e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 005850e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005850e4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005850e4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005850e8u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005850f3; }  /* 005850e8 JNE 0x5850f3 */
    s3_instruction(c, 0x005850eau, 1u, 0x57ull, 0x0ull);
    {   /* 005850ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005850ebu, 5u, 0x4dacf4e8ull, 0x0ull);
    {   /* 005850eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5850f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005850f0u);
    s3_instruction(c, 0x005850f0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005850f0 MOV EAX,dword ptr [EBP + -0x10] */
L_005850f3: ;
    s3_instruction(c, 0x005850f3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005850f3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005850f5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005850f5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005850f8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005850f8 MOV EDI,ESP */
    s3_instruction(c, 0x005850fau, 3u, 0xe875ffull, 0x0ull);
    {   /* 005850fa PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005850fdu, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 005850fd LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00585100u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00585100 MOVSD */
    s3_instruction(c, 0x00585101u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00585101 MOVSD */
    s3_instruction(c, 0x00585102u, 2u, 0x6aull, 0x0ull);
    {   /* 00585102 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585104u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00585104 MOVSD */
    s3_instruction(c, 0x00585105u, 2u, 0x6aull, 0x0ull);
    {   /* 00585105 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585107u, 1u, 0x50ull, 0x0ull);
    {   /* 00585107 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585108u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00585108 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0058510bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0058510b MOVSD */
    s3_instruction(c, 0x0058510cu, 6u, 0x8091ffull, 0x0ull);
    {   /* 0058510c CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x585112u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00585112u);
    s3_instruction(c, 0x00585112u, 2u, 0xc085ull, 0x0ull);
    {   /* 00585112 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00585114u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00585124; }  /* 00585114 JGE 0x585124 */
    s3_instruction(c, 0x00585116u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00585116 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058511bu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0058511b PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058511eu, 1u, 0x50ull, 0x0ull);
    {   /* 0058511e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058511fu, 5u, 0x4daccee8ull, 0x0ull);
    {   /* 0058511f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x585124u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00585124u);
L_00585124: ;
    s3_instruction(c, 0x00585124u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00585124 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00585128u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00585128 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0058512bu, 1u, 0x50ull, 0x0ull);
    {   /* 0058512b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058512cu, 5u, 0xffe7d7ece8ull, 0x0ull);
    {   /* 0058512c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x585131u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00585131u);
    s3_instruction(c, 0x00585131u, 2u, 0xc085ull, 0x0ull);
    {   /* 00585131 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00585133u, 1u, 0x59ull, 0x0ull);
    {   /* 00585133 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00585134u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058513c; }  /* 00585134 JGE 0x58513c */
    s3_instruction(c, 0x00585136u, 1u, 0x50ull, 0x0ull);
    {   /* 00585136 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585137u, 5u, 0x4daca8e8ull, 0x0ull);
    {   /* 00585137 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58513cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058513cu);
L_0058513c: ;
    s3_instruction(c, 0x0058513cu, 2u, 0x36aull, 0x0ull);
    {   /* 0058513c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058513eu, 1u, 0x53ull, 0x0ull);
    {   /* 0058513e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058513fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0058513f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00585142u, 5u, 0xffe7de64e8ull, 0x0ull);
    {   /* 00585142 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x585147u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00585147u);
    s3_instruction(c, 0x00585147u, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 00585147 MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0058514au, 3u, 0x70438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x70u));  /* 0058514a MOV EAX,dword ptr [EBX + 0x70] */
    s3_instruction(c, 0x0058514du, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0058514d MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00585150u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00585150 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00585153u, 2u, 0xc085ull, 0x0ull);
    {   /* 00585153 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00585155u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00585155 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00585159u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00585168; }  /* 00585159 JNE 0x585168 */
    s3_instruction(c, 0x0058515bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0058515b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585160u, 5u, 0x4dac7fe8ull, 0x0ull);
    {   /* 00585160 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x585165u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00585165u);
    s3_instruction(c, 0x00585165u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00585165 MOV EAX,dword ptr [EBP + -0x10] */
L_00585168: ;
    s3_instruction(c, 0x00585168u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00585168 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0058516au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0058516a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0058516du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0058516d MOV EDI,ESP */
    s3_instruction(c, 0x0058516fu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0058516f PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585172u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00585172 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00585175u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00585175 MOVSD */
    s3_instruction(c, 0x00585176u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00585176 MOVSD */
    s3_instruction(c, 0x00585177u, 2u, 0x6aull, 0x0ull);
    {   /* 00585177 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585179u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00585179 MOVSD */
    s3_instruction(c, 0x0058517au, 2u, 0x76aull, 0x0ull);
    {   /* 0058517a PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058517cu, 1u, 0x50ull, 0x0ull);
    {   /* 0058517c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058517du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0058517d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00585180u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00585180 MOVSD */
    s3_instruction(c, 0x00585181u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00585181 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x585187u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00585187u);
    s3_instruction(c, 0x00585187u, 2u, 0xc085ull, 0x0ull);
    {   /* 00585187 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00585189u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00585199; }  /* 00585189 JGE 0x585199 */
    s3_instruction(c, 0x0058518bu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0058518b PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585190u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00585190 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585193u, 1u, 0x50ull, 0x0ull);
    {   /* 00585193 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585194u, 5u, 0x4dac59e8ull, 0x0ull);
    {   /* 00585194 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x585199u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00585199u);
L_00585199: ;
    s3_instruction(c, 0x00585199u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00585199 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058519du, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0058519d LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005851a0u, 1u, 0x50ull, 0x0ull);
    {   /* 005851a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005851a1u, 5u, 0xffe7d777e8ull, 0x0ull);
    {   /* 005851a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5851a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005851a6u);
    s3_instruction(c, 0x005851a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 005851a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005851a8u, 1u, 0x59ull, 0x0ull);
    {   /* 005851a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005851a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005851b1; }  /* 005851a9 JGE 0x5851b1 */
    s3_instruction(c, 0x005851abu, 1u, 0x50ull, 0x0ull);
    {   /* 005851ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005851acu, 5u, 0x4dac33e8ull, 0x0ull);
    {   /* 005851ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5851b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005851b1u);
L_005851b1: ;
    s3_instruction(c, 0x005851b1u, 2u, 0xfe6aull, 0x0ull);
    {   /* 005851b1 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005851b3u, 1u, 0x51ull, 0x0ull);
    {   /* 005851b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005851b4u, 3u, 0x74438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x74u);  /* 005851b4 LEA EAX,dword ptr [EBX + 0x74] */
    s3_instruction(c, 0x005851b7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005851b7 MOV ECX,ESP */
    s3_instruction(c, 0x005851b9u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 005851b9 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x005851bcu, 1u, 0x50ull, 0x0ull);
    {   /* 005851bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005851bdu, 5u, 0xffea3000e8ull, 0x0ull);
    {   /* 005851bd CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5851c2u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x005851c2u);
    s3_instruction(c, 0x005851c2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005851c2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005851c5u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005851c5 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005851c9u, 5u, 0xfff24b10e8ull, 0x0ull);
    {   /* 005851c9 CALL 0x4a9cde */
        c->r[4] -= 4; wr32(c->r[4], 0x5851ceu);
        recomp_call(c, 0x4a9cdeu);
    }
    s3_verify_return(c, 0x005851ceu);
    s3_instruction(c, 0x005851ceu, 3u, 0x7873ffull, 0x0ull);
    {   /* 005851ce PUSH dword ptr [EBX + 0x78] */
        uint32_t v_ = rd32((c->r[3] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005851d1u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005851d1 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005851d5u, 5u, 0xaf4bf868ull, 0x0ull);
    {   /* 005851d5 PUSH 0xaf4bf8 */
        uint32_t v_ = 0xaf4bf8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005851dau, 1u, 0x50ull, 0x0ull);
    {   /* 005851da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005851dbu, 5u, 0xffec096be8ull, 0x0ull);
    {   /* 005851db CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x5851e0u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x005851e0u);
    s3_instruction(c, 0x005851e0u, 1u, 0x59ull, 0x0ull);
    {   /* 005851e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005851e1u, 1u, 0x59ull, 0x0ull);
    {   /* 005851e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005851e2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005851e2 MOV ECX,ESP */
    s3_instruction(c, 0x005851e4u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 005851e4 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x005851e7u, 1u, 0x50ull, 0x0ull);
    {   /* 005851e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005851e8u, 5u, 0xffea3024e8ull, 0x0ull);
    {   /* 005851e8 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x5851edu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x005851edu);
    s3_instruction(c, 0x005851edu, 2u, 0x46aull, 0x0ull);
    {   /* 005851ed PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005851efu, 2u, 0x436aull, 0x0ull);
    {   /* 005851ef PUSH 0x43 */
        uint32_t v_ = 0x43u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005851f1u, 1u, 0x51ull, 0x0ull);
    {   /* 005851f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005851f2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005851f2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005851f5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005851f5 MOV ECX,ESP */
    s3_instruction(c, 0x005851f7u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 005851f7 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x005851fau, 1u, 0x50ull, 0x0ull);
    {   /* 005851fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005851fbu, 5u, 0xffea2fdde8ull, 0x0ull);
    {   /* 005851fb CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x585200u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00585200u);
    s3_instruction(c, 0x00585200u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00585200 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00585204u, 5u, 0x402f23e8ull, 0x0ull);
    {   /* 00585204 CALL 0x98812c */
        c->r[4] -= 4; wr32(c->r[4], 0x585209u);
        CALL_FN(0098812c);
    }
    s3_verify_return(c, 0x00585209u);
    s3_instruction(c, 0x00585209u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00585209 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058520du, 3u, 0x18c483ull, 0x0ull);
    {   /* 0058520d ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00585210u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00585210 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00585213u, 5u, 0xffe810c7e8ull, 0x0ull);
    {   /* 00585213 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x585218u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00585218u);
    s3_instruction(c, 0x00585218u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00585218 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0058521bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0058521b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058521fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0058521f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00585221u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00585229; }  /* 00585221 JE 0x585229 */
    s3_instruction(c, 0x00585223u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00585223 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00585225u, 1u, 0x50ull, 0x0ull);
    {   /* 00585225 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585226u, 3u, 0x851ffull, 0x0ull);
    {   /* 00585226 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x585229u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00585229u);
L_00585229: ;
    s3_instruction(c, 0x00585229u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00585229 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0058522cu, 1u, 0x5full, 0x0ull);
    {   /* 0058522c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0058522du, 1u, 0x5eull, 0x0ull);
    {   /* 0058522d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058522eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0058522e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00585235u, 1u, 0x5bull, 0x0ull);
    {   /* 00585235 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00585236u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00585236 LEAVE */
    s3_instruction(c, 0x00585237u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00585237 RET 0x4 */
}
void fn_00585345(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00585345u, 2u, 0xc033ull, 0x0ull);
    {   /* 00585345 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00585347u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00585347 RET 0x4 */
}
void fn_0058534a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058534au, 1u, 0x56ull, 0x0ull);
    {   /* 0058534a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058534bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058534b MOV ESI,ECX */
    s3_instruction(c, 0x0058534du, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0058534d CALL 0x58536e */
        c->r[4] -= 4; wr32(c->r[4], 0x585352u);
        CALL_FN(0058536e);
    }
    s3_verify_return(c, 0x00585352u);
    s3_instruction(c, 0x00585352u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00585352 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00585357u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00585367; }  /* 00585357 JE 0x585367 */
    s3_instruction(c, 0x00585359u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00585359 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0058535cu, 1u, 0x50ull, 0x0ull);
    {   /* 0058535c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058535du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0058535d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00585362u, 5u, 0xffe7de86e8ull, 0x0ull);
    {   /* 00585362 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x585367u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00585367u);
L_00585367: ;
    s3_instruction(c, 0x00585367u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00585367 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0058536au, 1u, 0x5eull, 0x0ull);
    {   /* 0058536a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058536bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0058536b RET 0x4 */
}
void fn_0058536e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058536eu, 5u, 0xa8efbeb8ull, 0x0ull);
    c->r[0] = 0xa8efbeu;  /* 0058536e MOV EAX,0xa8efbe */
    s3_instruction(c, 0x00585373u, 5u, 0x4db820e8ull, 0x0ull);
    {   /* 00585373 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x585378u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00585378u);
    s3_instruction(c, 0x00585378u, 1u, 0x51ull, 0x0ull);
    {   /* 00585378 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585379u, 1u, 0x56ull, 0x0ull);
    {   /* 00585379 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058537au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058537a MOV ESI,ECX */
    s3_instruction(c, 0x0058537cu, 7u, 0xaf5530f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf5530u));  /* 0058537c MOV dword ptr [ESI + -0x8],0xaf5530 */
    s3_instruction(c, 0x00585383u, 7u, 0xaf54e4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf54e4u));  /* 00585383 MOV dword ptr [ESI + -0x4],0xaf54e4 */
    s3_instruction(c, 0x0058538au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0058538a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0058538du, 6u, 0xaf54e006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf54e0u));  /* 0058538d MOV dword ptr [ESI],0xaf54e0 */
    s3_instruction(c, 0x00585393u, 3u, 0x6c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6cu));  /* 00585393 MOV EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x00585396u, 2u, 0xc085ull, 0x0ull);
    {   /* 00585396 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00585398u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00585398 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0058539fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005853a7; }  /* 0058539f JE 0x5853a7 */
    s3_instruction(c, 0x005853a1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005853a1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005853a3u, 1u, 0x50ull, 0x0ull);
    {   /* 005853a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005853a4u, 3u, 0x851ffull, 0x0ull);
    {   /* 005853a4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5853a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005853a7u);
L_005853a7: ;
    s3_instruction(c, 0x005853a7u, 3u, 0x68468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x68u));  /* 005853a7 MOV EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x005853aau, 2u, 0xc085ull, 0x0ull);
    {   /* 005853aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005853acu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005853ac MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005853b0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005853b8; }  /* 005853b0 JE 0x5853b8 */
    s3_instruction(c, 0x005853b2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005853b2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005853b4u, 1u, 0x50ull, 0x0ull);
    {   /* 005853b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005853b5u, 3u, 0x851ffull, 0x0ull);
    {   /* 005853b5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5853b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005853b8u);
L_005853b8: ;
    s3_instruction(c, 0x005853b8u, 3u, 0x64468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x64u));  /* 005853b8 MOV EAX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x005853bbu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005853bb AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005853bfu, 2u, 0xc085ull, 0x0ull);
    {   /* 005853bf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005853c1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005853c9; }  /* 005853c1 JE 0x5853c9 */
    s3_instruction(c, 0x005853c3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005853c3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005853c5u, 1u, 0x50ull, 0x0ull);
    {   /* 005853c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005853c6u, 3u, 0x851ffull, 0x0ull);
    {   /* 005853c6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5853c9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005853c9u);
L_005853c9: ;
    s3_instruction(c, 0x005853c9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005853c9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005853cdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005853cd MOV ECX,ESI */
    s3_instruction(c, 0x005853cfu, 5u, 0x459064e8ull, 0x0ull);
    {   /* 005853cf CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x5853d4u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x005853d4u);
    s3_instruction(c, 0x005853d4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005853d4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005853d7u, 1u, 0x5eull, 0x0ull);
    {   /* 005853d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005853d8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005853d8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005853dfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005853df LEAVE */
    s3_instruction(c, 0x005853e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005853e0 RET */
}
void fn_00587d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00587d24u, 1u, 0x56ull, 0x0ull);
    {   /* 00587d24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00587d25u, 1u, 0x57ull, 0x0ull);
    {   /* 00587d25 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00587d26u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00587d26 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00587d2au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00587d2a MOV ESI,ECX */
    s3_instruction(c, 0x00587d2cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00587d2c MOV ECX,EDI */
    s3_instruction(c, 0x00587d2eu, 5u, 0xffe7e8c0e8ull, 0x0ull);
    {   /* 00587d2e CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x587d33u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00587d33u);
    s3_instruction(c, 0x00587d33u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00587d33 MOVZX EAX,AL */
    s3_instruction(c, 0x00587d36u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00587d36 MOV ECX,EDI */
    s3_instruction(c, 0x00587d38u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00587d38 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00587d3bu, 5u, 0xffe7e8e9e8ull, 0x0ull);
    {   /* 00587d3b CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x587d40u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00587d40u);
    s3_instruction(c, 0x00587d40u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00587d40 MOV ECX,EDI */
    s3_instruction(c, 0x00587d42u, 3u, 0x144689ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 00587d42 MOV dword ptr [ESI + 0x14],EAX */
    s3_instruction(c, 0x00587d45u, 5u, 0xffe7e8a9e8ull, 0x0ull);
    {   /* 00587d45 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x587d4au);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00587d4au);
    s3_instruction(c, 0x00587d4au, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00587d4a MOVZX EAX,AL */
    s3_instruction(c, 0x00587d4du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00587d4d MOV ECX,EDI */
    s3_instruction(c, 0x00587d4fu, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 00587d4f MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x00587d52u, 5u, 0xffe7e8d2e8ull, 0x0ull);
    {   /* 00587d52 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x587d57u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00587d57u);
    s3_instruction(c, 0x00587d57u, 1u, 0x5full, 0x0ull);
    {   /* 00587d57 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00587d58u, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 00587d58 MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x00587d5bu, 1u, 0x5eull, 0x0ull);
    {   /* 00587d5b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00587d5cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00587d5c RET 0x4 */
}
void fn_00587f5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00587f5fu, 1u, 0x51ull, 0x0ull);
    {   /* 00587f5f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00587f60u, 3u, 0x28418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x28u));  /* 00587f60 MOV EAX,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x00587f63u, 3u, 0xef883ull, 0x0ull);
    {   /* 00587f63 CMP EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00587f66u, 1u, 0x53ull, 0x0ull);
    {   /* 00587f66 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00587f67u, 4u, 0xc245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0xcu));  /* 00587f67 MOV EBX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00587f6bu, 1u, 0x55ull, 0x0ull);
    {   /* 00587f6b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00587f6cu, 1u, 0x56ull, 0x0ull);
    {   /* 00587f6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00587f6du, 1u, 0x57ull, 0x0ull);
    {   /* 00587f6d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00587f6eu, 4u, 0x10244c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[1]));  /* 00587f6e MOV dword ptr [ESP + 0x10],ECX */
    s3_instruction(c, 0x00587f72u, 6u, 0x99840full, 0x0ull);
    if (c->eflags_zf) { goto L_00588011; }  /* 00587f72 JE 0x588011 */
    s3_instruction(c, 0x00587f78u, 3u, 0x12f883ull, 0x0ull);
    {   /* 00587f78 CMP EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00587f7bu, 6u, 0x90840full, 0x0ull);
    if (c->eflags_zf) { goto L_00588011; }  /* 00587f7b JE 0x588011 */
    s3_instruction(c, 0x00587f81u, 6u, 0x3f1fb81ull, 0x0ull);
    {   /* 00587f81 CMP EBX,0x3f1 */
        uint32_t a_ = c->r[3], b_ = 0x3f1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00587f87u, 6u, 0x123840full, 0x0ull);
    if (c->eflags_zf) { goto L_005880b0; }  /* 00587f87 JE 0x5880b0 */
    s3_instruction(c, 0x00587f8du, 6u, 0x989a71fb81ull, 0x0ull);
    {   /* 00587f8d CMP EBX,0x989a71 */
        uint32_t a_ = c->r[3], b_ = 0x989a71u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00587f93u, 6u, 0x117840full, 0x0ull);
    if (c->eflags_zf) { goto L_005880b0; }  /* 00587f93 JE 0x5880b0 */
    s3_instruction(c, 0x00587f99u, 6u, 0x13130f1fb81ull, 0x0ull);
    {   /* 00587f99 CMP EBX,0x13130f1 */
        uint32_t a_ = c->r[3], b_ = 0x13130f1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00587f9fu, 6u, 0x10b840full, 0x0ull);
    if (c->eflags_zf) { goto L_005880b0; }  /* 00587f9f JE 0x5880b0 */
    s3_instruction(c, 0x00587fa5u, 6u, 0x1315801fb81ull, 0x0ull);
    {   /* 00587fa5 CMP EBX,0x1315801 */
        uint32_t a_ = c->r[3], b_ = 0x1315801u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00587fabu, 6u, 0xff840full, 0x0ull);
    if (c->eflags_zf) { goto L_005880b0; }  /* 00587fab JE 0x5880b0 */
    s3_instruction(c, 0x00587fb1u, 6u, 0x3f2fb81ull, 0x0ull);
    {   /* 00587fb1 CMP EBX,0x3f2 */
        uint32_t a_ = c->r[3], b_ = 0x3f2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00587fb7u, 6u, 0xf3840full, 0x0ull);
    if (c->eflags_zf) { goto L_005880b0; }  /* 00587fb7 JE 0x5880b0 */
    s3_instruction(c, 0x00587fbdu, 6u, 0x989a72fb81ull, 0x0ull);
    {   /* 00587fbd CMP EBX,0x989a72 */
        uint32_t a_ = c->r[3], b_ = 0x989a72u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00587fc3u, 6u, 0xe7840full, 0x0ull);
    if (c->eflags_zf) { goto L_005880b0; }  /* 00587fc3 JE 0x5880b0 */
    s3_instruction(c, 0x00587fc9u, 6u, 0x13130f2fb81ull, 0x0ull);
    {   /* 00587fc9 CMP EBX,0x13130f2 */
        uint32_t a_ = c->r[3], b_ = 0x13130f2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00587fcfu, 6u, 0xdb840full, 0x0ull);
    if (c->eflags_zf) { goto L_005880b0; }  /* 00587fcf JE 0x5880b0 */
    s3_instruction(c, 0x00587fd5u, 6u, 0x1315802fb81ull, 0x0ull);
    {   /* 00587fd5 CMP EBX,0x1315802 */
        uint32_t a_ = c->r[3], b_ = 0x1315802u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00587fdbu, 6u, 0xcf840full, 0x0ull);
    if (c->eflags_zf) { goto L_005880b0; }  /* 00587fdb JE 0x5880b0 */
    s3_instruction(c, 0x00587fe1u, 6u, 0x3f3fb81ull, 0x0ull);
    {   /* 00587fe1 CMP EBX,0x3f3 */
        uint32_t a_ = c->r[3], b_ = 0x3f3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00587fe7u, 6u, 0xc3840full, 0x0ull);
    if (c->eflags_zf) { goto L_005880b0; }  /* 00587fe7 JE 0x5880b0 */
    s3_instruction(c, 0x00587fedu, 6u, 0x989a73fb81ull, 0x0ull);
    {   /* 00587fed CMP EBX,0x989a73 */
        uint32_t a_ = c->r[3], b_ = 0x989a73u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00587ff3u, 6u, 0xb7840full, 0x0ull);
    if (c->eflags_zf) { goto L_005880b0; }  /* 00587ff3 JE 0x5880b0 */
    s3_instruction(c, 0x00587ff9u, 6u, 0x13130f3fb81ull, 0x0ull);
    {   /* 00587ff9 CMP EBX,0x13130f3 */
        uint32_t a_ = c->r[3], b_ = 0x13130f3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00587fffu, 6u, 0xab840full, 0x0ull);
    if (c->eflags_zf) { goto L_005880b0; }  /* 00587fff JE 0x5880b0 */
    s3_instruction(c, 0x00588005u, 6u, 0x1315803fb81ull, 0x0ull);
    {   /* 00588005 CMP EBX,0x1315803 */
        uint32_t a_ = c->r[3], b_ = 0x1315803u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058800bu, 6u, 0x9f840full, 0x0ull);
    if (c->eflags_zf) { goto L_005880b0; }  /* 0058800b JE 0x5880b0 */
L_00588011: ;
    s3_instruction(c, 0x00588011u, 3u, 0x17f883ull, 0x0ull);
    {   /* 00588011 CMP EAX,0x17 */
        uint32_t a_ = c->r[0], b_ = 0x17u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588014u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058803e; }  /* 00588014 JE 0x58803e */
    s3_instruction(c, 0x00588016u, 6u, 0x3fcfb81ull, 0x0ull);
    {   /* 00588016 CMP EBX,0x3fc */
        uint32_t a_ = c->r[3], b_ = 0x3fcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058801cu, 6u, 0x8e840full, 0x0ull);
    if (c->eflags_zf) { goto L_005880b0; }  /* 0058801c JE 0x5880b0 */
    s3_instruction(c, 0x00588022u, 6u, 0x989a7cfb81ull, 0x0ull);
    {   /* 00588022 CMP EBX,0x989a7c */
        uint32_t a_ = c->r[3], b_ = 0x989a7cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588028u, 6u, 0x82840full, 0x0ull);
    if (c->eflags_zf) { goto L_005880b0; }  /* 00588028 JE 0x5880b0 */
    s3_instruction(c, 0x0058802eu, 6u, 0x13130fcfb81ull, 0x0ull);
    {   /* 0058802e CMP EBX,0x13130fc */
        uint32_t a_ = c->r[3], b_ = 0x13130fcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588034u, 2u, 0x7a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005880b0; }  /* 00588034 JE 0x5880b0 */
    s3_instruction(c, 0x00588036u, 6u, 0x131580cfb81ull, 0x0ull);
    {   /* 00588036 CMP EBX,0x131580c */
        uint32_t a_ = c->r[3], b_ = 0x131580cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058803cu, 2u, 0x7274ull, 0x0ull);
    if (c->eflags_zf) { goto L_005880b0; }  /* 0058803c JE 0x5880b0 */
L_0058803e: ;
    s3_instruction(c, 0x0058803eu, 3u, 0xc718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0xcu));  /* 0058803e MOV ESI,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00588041u, 2u, 0xf685ull, 0x0ull);
    {   /* 00588041 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588043u, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058808a; }  /* 00588043 JE 0x58808a */
    s3_instruction(c, 0x00588045u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00588045 MOV EAX,EBX */
    s3_instruction(c, 0x00588047u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00588047 CDQ */
    s3_instruction(c, 0x00588048u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 00588048 MOV ECX,0x2710 */
    s3_instruction(c, 0x0058804du, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x58804du);  /* 0058804d IDIV ECX */
    s3_instruction(c, 0x0058804fu, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 0058804f MOV EBP,EAX */
L_00588051: ;
    s3_instruction(c, 0x00588051u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00588051 MOV ECX,ESI */
    s3_instruction(c, 0x00588053u, 2u, 0x398bull, 0x0ull);
    c->r[7] = rd32(c->r[1]);  /* 00588053 MOV EDI,dword ptr [ECX] */
    s3_instruction(c, 0x00588055u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00588055 MOV EAX,ESI */
    s3_instruction(c, 0x00588057u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 00588057 ADD ESI,-0x10 */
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
    s3_instruction(c, 0x0058805au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0058805a NEG EAX */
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
    s3_instruction(c, 0x0058805cu, 2u, 0xc01bull, 0x0ull);
    {   /* 0058805c SBB EAX,EAX */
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
    s3_instruction(c, 0x0058805eu, 2u, 0xc623ull, 0x0ull);
    {   /* 0058805e AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588060u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00588060 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00588063u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00588063 MOV EDX,EAX */
    s3_instruction(c, 0x00588065u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00588065 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00588068u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00588068 NEG EDX */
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
    s3_instruction(c, 0x0058806au, 2u, 0xd21bull, 0x0ull);
    {   /* 0058806a SBB EDX,EDX */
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
    s3_instruction(c, 0x0058806cu, 2u, 0xd023ull, 0x0ull);
    {   /* 0058806c AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058806eu, 1u, 0x55ull, 0x0ull);
    {   /* 0058806e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058806fu, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 0058806f MOV ESI,EDX */
    s3_instruction(c, 0x00588071u, 5u, 0xfff60ef0e8ull, 0x0ull);
    {   /* 00588071 CALL 0x4e8f66 */
        c->r[4] -= 4; wr32(c->r[4], 0x588076u);
        recomp_call(c, 0x4e8f66u);
    }
    s3_verify_return(c, 0x00588076u);
    s3_instruction(c, 0x00588076u, 2u, 0xc085ull, 0x0ull);
    {   /* 00588076 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588078u, 1u, 0x59ull, 0x0ull);
    {   /* 00588078 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00588079u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0058807e; }  /* 00588079 JNE 0x58807e */
    s3_instruction(c, 0x0058807bu, 3u, 0xffc883ull, 0x0ull);
    {   /* 0058807b OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0058807e: ;
    s3_instruction(c, 0x0058807eu, 2u, 0xf83bull, 0x0ull);
    {   /* 0058807e CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588080u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005880b0; }  /* 00588080 JE 0x5880b0 */
    s3_instruction(c, 0x00588082u, 2u, 0xf685ull, 0x0ull);
    {   /* 00588082 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588084u, 2u, 0xcb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00588051; }  /* 00588084 JNE 0x588051 */
    s3_instruction(c, 0x00588086u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 00588086 MOV ECX,dword ptr [ESP + 0x10] */
L_0058808a: ;
    s3_instruction(c, 0x0058808au, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 0058808a MOV EAX,dword ptr [ECX + 0x20] */
L_0058808d: ;
    s3_instruction(c, 0x0058808du, 2u, 0xc085ull, 0x0ull);
    {   /* 0058808d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058808fu, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005880b5; }  /* 0058808f JE 0x5880b5 */
    s3_instruction(c, 0x00588091u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00588091 MOV ECX,EAX */
    s3_instruction(c, 0x00588093u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00588093 MOV EDX,EAX */
    s3_instruction(c, 0x00588095u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00588095 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x00588098u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00588098 NEG EDX */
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
    s3_instruction(c, 0x0058809au, 2u, 0xd21bull, 0x0ull);
    {   /* 0058809a SBB EDX,EDX */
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
    s3_instruction(c, 0x0058809cu, 2u, 0xd023ull, 0x0ull);
    {   /* 0058809c AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058809eu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 0058809e MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x005880a1u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 005880a1 MOV EDX,EAX */
    s3_instruction(c, 0x005880a3u, 3u, 0x10c083ull, 0x0ull);
    {   /* 005880a3 ADD EAX,0x10 */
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
    s3_instruction(c, 0x005880a6u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 005880a6 NEG EDX */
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
    s3_instruction(c, 0x005880a8u, 2u, 0xd21bull, 0x0ull);
    {   /* 005880a8 SBB EDX,EDX */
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
    s3_instruction(c, 0x005880aau, 2u, 0xc223ull, 0x0ull);
    {   /* 005880aa AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005880acu, 2u, 0x1939ull, 0x0ull);
    {   /* 005880ac CMP dword ptr [ECX],EBX */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x005880aeu, 2u, 0xdd75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0058808d; }  /* 005880ae JNE 0x58808d */
L_005880b0: ;
    s3_instruction(c, 0x005880b0u, 2u, 0x16aull, 0x0ull);
    {   /* 005880b0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005880b2u, 1u, 0x58ull, 0x0ull);
    {   /* 005880b2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005880b3u, 2u, 0x2ebull, 0x0ull);
    goto L_005880b7;  /* 005880b3 JMP 0x5880b7 */
L_005880b5: ;
    s3_instruction(c, 0x005880b5u, 2u, 0xc033ull, 0x0ull);
    {   /* 005880b5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005880b7: ;
    s3_instruction(c, 0x005880b7u, 1u, 0x5full, 0x0ull);
    {   /* 005880b7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005880b8u, 1u, 0x5eull, 0x0ull);
    {   /* 005880b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005880b9u, 1u, 0x5dull, 0x0ull);
    {   /* 005880b9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005880bau, 1u, 0x5bull, 0x0ull);
    {   /* 005880ba POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005880bbu, 1u, 0x59ull, 0x0ull);
    {   /* 005880bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005880bcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005880bc RET 0x4 */
}
void fn_00588eea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588eeau, 1u, 0x56ull, 0x0ull);
    {   /* 00588eea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588eebu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00588eeb MOV ESI,ECX */
    s3_instruction(c, 0x00588eedu, 6u, 0xaf557006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5570u));  /* 00588eed MOV dword ptr [ESI],0xaf5570 */
    s3_instruction(c, 0x00588ef3u, 5u, 0x376e8ull, 0x0ull);
    {   /* 00588ef3 CALL 0x58926e */
        c->r[4] -= 4; wr32(c->r[4], 0x588ef8u);
        CALL_FN(0058926e);
    }
    s3_verify_return(c, 0x00588ef8u);
    s3_instruction(c, 0x00588ef8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00588ef8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588efdu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588f0a; }  /* 00588efd JE 0x588f0a */
    s3_instruction(c, 0x00588effu, 1u, 0x56ull, 0x0ull);
    {   /* 00588eff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588f00u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00588f00 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00588f05u, 5u, 0xffe7a2e3e8ull, 0x0ull);
    {   /* 00588f05 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x588f0au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00588f0au);
L_00588f0a: ;
    s3_instruction(c, 0x00588f0au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00588f0a MOV EAX,ESI */
    s3_instruction(c, 0x00588f0cu, 1u, 0x5eull, 0x0ull);
    {   /* 00588f0c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588f0du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00588f0d RET 0x4 */
}
void fn_0058926e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058926eu, 1u, 0x56ull, 0x0ull);
    {   /* 0058926e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058926fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058926f MOV ESI,ECX */
    s3_instruction(c, 0x00589271u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00589271 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00589274u, 2u, 0xc085ull, 0x0ull);
    {   /* 00589274 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00589276u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058929a; }  /* 00589276 JE 0x58929a */
    s3_instruction(c, 0x00589278u, 1u, 0x57ull, 0x0ull);
    {   /* 00589278 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00589279: ;
    s3_instruction(c, 0x00589279u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00589279 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0058927cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0058927c NEG EAX */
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
    s3_instruction(c, 0x0058927eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0058927e SBB EAX,EAX */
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
    s3_instruction(c, 0x00589280u, 2u, 0xc123ull, 0x0ull);
    {   /* 00589280 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00589282u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00589282 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00589285u, 1u, 0x50ull, 0x0ull);
    {   /* 00589285 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589286u, 5u, 0xffe79aa3e8ull, 0x0ull);
    {   /* 00589286 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x58928bu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0058928bu);
    s3_instruction(c, 0x0058928bu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0058928b MOV EAX,EDI */
    s3_instruction(c, 0x0058928du, 3u, 0x10c783ull, 0x0ull);
    {   /* 0058928d ADD EDI,0x10 */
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
    s3_instruction(c, 0x00589290u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00589290 NEG EAX */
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
    s3_instruction(c, 0x00589292u, 2u, 0xc01bull, 0x0ull);
    {   /* 00589292 SBB EAX,EAX */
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
    s3_instruction(c, 0x00589294u, 2u, 0xc723ull, 0x0ull);
    {   /* 00589294 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00589296u, 1u, 0x59ull, 0x0ull);
    {   /* 00589296 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00589297u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00589279; }  /* 00589297 JNE 0x589279 */
    s3_instruction(c, 0x00589299u, 1u, 0x5full, 0x0ull);
    {   /* 00589299 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0058929a: ;
    s3_instruction(c, 0x0058929au, 4u, 0x106683ull, 0x0ull);
    {   /* 0058929a AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058929eu, 4u, 0xc6683ull, 0x0ull);
    {   /* 0058929e AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005892a2u, 4u, 0x86683ull, 0x0ull);
    {   /* 005892a2 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005892a6u, 1u, 0x5eull, 0x0ull);
    {   /* 005892a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005892a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005892a7 RET */
}
void fn_0058ddb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058ddb4u, 1u, 0x56ull, 0x0ull);
    {   /* 0058ddb4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058ddb5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058ddb5 MOV ESI,ECX */
    s3_instruction(c, 0x0058ddb7u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0058ddb7 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0058ddbbu, 1u, 0x57ull, 0x0ull);
    {   /* 0058ddbb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058ddbcu, 5u, 0xffe78832e8ull, 0x0ull);
    {   /* 0058ddbc CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x58ddc1u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0058ddc1u);
    s3_instruction(c, 0x0058ddc1u, 2u, 0xc084ull, 0x0ull);
    {   /* 0058ddc1 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058ddc3u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058dde8; }  /* 0058ddc3 JE 0x58dde8 */
    s3_instruction(c, 0x0058ddc5u, 6u, 0xbebf9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf9cu);  /* 0058ddc5 MOV ECX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x0058ddcbu, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 0058ddcb LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0058ddceu, 1u, 0x57ull, 0x0ull);
    {   /* 0058ddce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058ddcfu, 5u, 0xfff101a5e8ull, 0x0ull);
    {   /* 0058ddcf CALL 0x49df79 */
        c->r[4] -= 4; wr32(c->r[4], 0x58ddd4u);
        CALL_FN(0049df79);
    }
    s3_verify_return(c, 0x0058ddd4u);
    s3_instruction(c, 0x0058ddd4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0058ddd4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058ddd6u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0058dddf; }  /* 0058ddd6 JNE 0x58dddf */
    s3_instruction(c, 0x0058ddd8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0058ddd8 MOV ECX,ESI */
    s3_instruction(c, 0x0058dddau, 5u, 0x335e8ull, 0x0ull);
    {   /* 0058ddda CALL 0x58e114 */
        c->r[4] -= 4; wr32(c->r[4], 0x58dddfu);
        CALL_FN(0058e114);
    }
    s3_verify_return(c, 0x0058dddfu);
L_0058dddf: ;
    s3_instruction(c, 0x0058dddfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0058dddf MOV ECX,ESI */
    s3_instruction(c, 0x0058dde1u, 5u, 0x149e8ull, 0x0ull);
    {   /* 0058dde1 CALL 0x58df2f */
        c->r[4] -= 4; wr32(c->r[4], 0x58dde6u);
        recomp_call(c, 0x58df2fu);
    }
    s3_verify_return(c, 0x0058dde6u);
    s3_instruction(c, 0x0058dde6u, 2u, 0x1debull, 0x0ull);
    goto L_0058de05;  /* 0058dde6 JMP 0x58de05 */
L_0058dde8: ;
    s3_instruction(c, 0x0058dde8u, 1u, 0x53ull, 0x0ull);
    {   /* 0058dde8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058dde9u, 1u, 0x55ull, 0x0ull);
    {   /* 0058dde9 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058ddeau, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 0058ddea LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0058ddedu, 2u, 0x596aull, 0x0ull);
    {   /* 0058dded PUSH 0x59 */
        uint32_t v_ = 0x59u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058ddefu, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 0058ddef MOV EBX,EDI */
    s3_instruction(c, 0x0058ddf1u, 1u, 0x5dull, 0x0ull);
    {   /* 0058ddf1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_0058ddf2: ;
    s3_instruction(c, 0x0058ddf2u, 4u, 0x142474ffull, 0x0ull);
    {   /* 0058ddf2 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058ddf6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0058ddf6 MOV ECX,EBX */
    s3_instruction(c, 0x0058ddf8u, 5u, 0xfff5660ce8ull, 0x0ull);
    {   /* 0058ddf8 CALL 0x4e4409 */
        c->r[4] -= 4; wr32(c->r[4], 0x58ddfdu);
        CALL_FN(004e4409);
    }
    s3_verify_return(c, 0x0058ddfdu);
    s3_instruction(c, 0x0058ddfdu, 3u, 0x5c383ull, 0x0ull);
    {   /* 0058ddfd ADD EBX,0x5 */
        uint32_t a_ = c->r[3], b_ = 0x5u;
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
    s3_instruction(c, 0x0058de00u, 1u, 0x4dull, 0x0ull);
    {   /* 0058de00 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058de01u, 2u, 0xef75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0058ddf2; }  /* 0058de01 JNE 0x58ddf2 */
    s3_instruction(c, 0x0058de03u, 1u, 0x5dull, 0x0ull);
    {   /* 0058de03 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0058de04u, 1u, 0x5bull, 0x0ull);
    {   /* 0058de04 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0058de05: ;
    s3_instruction(c, 0x0058de05u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0058de05 MOV ECX,ESI */
    s3_instruction(c, 0x0058de07u, 5u, 0xa0e8ull, 0x0ull);
    {   /* 0058de07 CALL 0x58deac */
        c->r[4] -= 4; wr32(c->r[4], 0x58de0cu);
        recomp_call(c, 0x58deacu);
    }
    s3_verify_return(c, 0x0058de0cu);
    s3_instruction(c, 0x0058de0cu, 5u, 0x1bd68ull, 0x0ull);
    {   /* 0058de0c PUSH 0x1bd */
        uint32_t v_ = 0x1bdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058de11u, 6u, 0x1c1868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1c1u);  /* 0058de11 LEA EAX,dword ptr [ESI + 0x1c1] */
    s3_instruction(c, 0x0058de17u, 1u, 0x57ull, 0x0ull);
    {   /* 0058de17 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058de18u, 1u, 0x50ull, 0x0ull);
    {   /* 0058de18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058de19u, 5u, 0x4d2de2e8ull, 0x0ull);
    {   /* 0058de19 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x58de1eu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0058de1eu);
    s3_instruction(c, 0x0058de1eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0058de1e ADD ESP,0xc */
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
    s3_instruction(c, 0x0058de21u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0058de21 MOV ECX,ESI */
    s3_instruction(c, 0x0058de23u, 5u, 0x107e8ull, 0x0ull);
    {   /* 0058de23 CALL 0x58df2f */
        c->r[4] -= 4; wr32(c->r[4], 0x58de28u);
        recomp_call(c, 0x58df2fu);
    }
    s3_verify_return(c, 0x0058de28u);
    s3_instruction(c, 0x0058de28u, 1u, 0x5full, 0x0ull);
    {   /* 0058de28 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0058de29u, 1u, 0x5eull, 0x0ull);
    {   /* 0058de29 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058de2au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0058de2a RET 0x4 */
}
void fn_0058de2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058de2du, 1u, 0x56ull, 0x0ull);
    {   /* 0058de2d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058de2eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058de2e MOV ESI,ECX */
    s3_instruction(c, 0x0058de30u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0058de30 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0058de34u, 5u, 0xffe787f0e8ull, 0x0ull);
    {   /* 0058de34 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x58de39u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0058de39u);
    s3_instruction(c, 0x0058de39u, 2u, 0xc085ull, 0x0ull);
    {   /* 0058de39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058de3bu, 6u, 0x3c08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3c0u);  /* 0058de3b LEA ECX,dword ptr [ESI + 0x3c0] */
    s3_instruction(c, 0x0058de41u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0058de41 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0058de43u, 1u, 0x5eull, 0x0ull);
    {   /* 0058de43 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058de44u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0058de50; }  /* 0058de44 JNE 0x58de50 */
    s3_instruction(c, 0x0058de46u, 5u, 0xbebf9ca1ull, 0x0ull);
    c->r[0] = rd32(0xbebf9cu);  /* 0058de46 MOV EAX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x0058de4bu, 3u, 0x18408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 0058de4b MOV EAX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x0058de4eu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0058de4e MOV dword ptr [ECX],EAX */
L_0058de50: ;
    s3_instruction(c, 0x0058de50u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0058de50 RET 0x4 */
}
void fn_0058de53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058de53u, 1u, 0x56ull, 0x0ull);
    {   /* 0058de53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058de54u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058de54 MOV ESI,ECX */
    s3_instruction(c, 0x0058de56u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0058de56 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0058de5au, 5u, 0xffe787cae8ull, 0x0ull);
    {   /* 0058de5a CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x58de5fu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0058de5fu);
    s3_instruction(c, 0x0058de5fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0058de5f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058de61u, 6u, 0x3c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3c4u);  /* 0058de61 LEA ECX,dword ptr [ESI + 0x3c4] */
    s3_instruction(c, 0x0058de67u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0058de67 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0058de69u, 1u, 0x5eull, 0x0ull);
    {   /* 0058de69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058de6au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0058de76; }  /* 0058de6a JNE 0x58de76 */
    s3_instruction(c, 0x0058de6cu, 5u, 0xbebf9ca1ull, 0x0ull);
    c->r[0] = rd32(0xbebf9cu);  /* 0058de6c MOV EAX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x0058de71u, 3u, 0x1c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1cu));  /* 0058de71 MOV EAX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x0058de74u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0058de74 MOV dword ptr [ECX],EAX */
L_0058de76: ;
    s3_instruction(c, 0x0058de76u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0058de76 RET 0x4 */
}
void fn_0058de79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058de79u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0058de79 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0058de7du, 5u, 0x14f2dull, 0x0ull);
    {   /* 0058de7d SUB EAX,0x14f */
        uint32_t a_ = c->r[0], b_ = 0x14fu;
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
    s3_instruction(c, 0x0058de82u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058dea0; }  /* 0058de82 JE 0x58dea0 */
    s3_instruction(c, 0x0058de84u, 1u, 0x48ull, 0x0ull);
    {   /* 0058de84 DEC EAX */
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
    s3_instruction(c, 0x0058de85u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058de95; }  /* 0058de85 JE 0x58de95 */
    s3_instruction(c, 0x0058de87u, 1u, 0x48ull, 0x0ull);
    {   /* 0058de87 DEC EAX */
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
    s3_instruction(c, 0x0058de88u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0058dea9; }  /* 0058de88 JNE 0x58dea9 */
    s3_instruction(c, 0x0058de8au, 4u, 0x82474ffull, 0x0ull);
    {   /* 0058de8a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058de8eu, 5u, 0xffffffc0e8ull, 0x0ull);
    {   /* 0058de8e CALL 0x58de53 */
        c->r[4] -= 4; wr32(c->r[4], 0x58de93u);
        CALL_FN(0058de53);
    }
    s3_verify_return(c, 0x0058de93u);
    s3_instruction(c, 0x0058de93u, 2u, 0x14ebull, 0x0ull);
    goto L_0058dea9;  /* 0058de93 JMP 0x58dea9 */
L_0058de95: ;
    s3_instruction(c, 0x0058de95u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0058de95 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058de99u, 5u, 0xffffff8fe8ull, 0x0ull);
    {   /* 0058de99 CALL 0x58de2d */
        c->r[4] -= 4; wr32(c->r[4], 0x58de9eu);
        CALL_FN(0058de2d);
    }
    s3_verify_return(c, 0x0058de9eu);
    s3_instruction(c, 0x0058de9eu, 2u, 0x9ebull, 0x0ull);
    goto L_0058dea9;  /* 0058de9e JMP 0x58dea9 */
L_0058dea0: ;
    s3_instruction(c, 0x0058dea0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0058dea0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058dea4u, 5u, 0xffffff0be8ull, 0x0ull);
    {   /* 0058dea4 CALL 0x58ddb4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58dea9u);
        CALL_FN(0058ddb4);
    }
    s3_verify_return(c, 0x0058dea9u);
L_0058dea9: ;
    s3_instruction(c, 0x0058dea9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0058dea9 RET 0x8 */
}
void fn_0058e114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058e114u, 5u, 0x1bd68ull, 0x0ull);
    {   /* 0058e114 PUSH 0x1bd */
        uint32_t v_ = 0x1bdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058e119u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0058e119 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x0058e11cu, 5u, 0xbd8bcc68ull, 0x0ull);
    {   /* 0058e11c PUSH 0xbd8bcc */
        uint32_t v_ = 0xbd8bccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058e121u, 1u, 0x51ull, 0x0ull);
    {   /* 0058e121 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058e122u, 5u, 0x4d2ad9e8ull, 0x0ull);
    {   /* 0058e122 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x58e127u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0058e127u);
    s3_instruction(c, 0x0058e127u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0058e127 ADD ESP,0xc */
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
    s3_instruction(c, 0x0058e12au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058e12a RET */
}
void fn_0058f761(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058f761u, 5u, 0xa8f490b8ull, 0x0ull);
    c->r[0] = 0xa8f490u;  /* 0058f761 MOV EAX,0xa8f490 */
    s3_instruction(c, 0x0058f766u, 5u, 0x4d142de8ull, 0x0ull);
    {   /* 0058f766 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f76bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0058f76bu);
    s3_instruction(c, 0x0058f76bu, 3u, 0x30ec83ull, 0x0ull);
    {   /* 0058f76b SUB ESP,0x30 */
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
    s3_instruction(c, 0x0058f76eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0058f76e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0058f771u, 1u, 0x53ull, 0x0ull);
    {   /* 0058f771 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f772u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0058f772 MOV EBX,ECX */
    s3_instruction(c, 0x0058f774u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0058f774 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0058f777u, 3u, 0x444389ull, 0x0ull);
    wr32((c->r[3] + 0x44u), (uint32_t)(c->r[0]));  /* 0058f777 MOV dword ptr [EBX + 0x44],EAX */
    s3_instruction(c, 0x0058f77au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0058f77a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0058f77du, 3u, 0x104389ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 0058f77d MOV dword ptr [EBX + 0x10],EAX */
    s3_instruction(c, 0x0058f780u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0058f780 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0058f783u, 1u, 0x56ull, 0x0ull);
    {   /* 0058f783 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f784u, 3u, 0x2c4389ull, 0x0ull);
    wr32((c->r[3] + 0x2cu), (uint32_t)(c->r[0]));  /* 0058f784 MOV dword ptr [EBX + 0x2c],EAX */
    s3_instruction(c, 0x0058f787u, 3u, 0x244389ull, 0x0ull);
    wr32((c->r[3] + 0x24u), (uint32_t)(c->r[0]));  /* 0058f787 MOV dword ptr [EBX + 0x24],EAX */
    s3_instruction(c, 0x0058f78au, 1u, 0x57ull, 0x0ull);
    {   /* 0058f78a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f78bu, 3u, 0x304b89ull, 0x0ull);
    wr32((c->r[3] + 0x30u), (uint32_t)(c->r[1]));  /* 0058f78b MOV dword ptr [EBX + 0x30],ECX */
    s3_instruction(c, 0x0058f78eu, 3u, 0x284b89ull, 0x0ull);
    wr32((c->r[3] + 0x28u), (uint32_t)(c->r[1]));  /* 0058f78e MOV dword ptr [EBX + 0x28],ECX */
    s3_instruction(c, 0x0058f791u, 5u, 0x42b16fe8ull, 0x0ull);
    {   /* 0058f791 CALL 0x9ba905 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f796u);
        CALL_FN(009ba905);
    }
    s3_verify_return(c, 0x0058f796u);
    s3_instruction(c, 0x0058f796u, 6u, 0xbebfa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa0u);  /* 0058f796 MOV ECX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x0058f79cu, 2u, 0x16aull, 0x0ull);
    {   /* 0058f79c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f79eu, 5u, 0x7fffffff68ull, 0x0ull);
    {   /* 0058f79e PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f7a3u, 2u, 0xff33ull, 0x0ull);
    {   /* 0058f7a3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058f7a5u, 1u, 0x57ull, 0x0ull);
    {   /* 0058f7a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f7a6u, 3u, 0x2873ffull, 0x0ull);
    {   /* 0058f7a6 PUSH dword ptr [EBX + 0x28] */
        uint32_t v_ = rd32((c->r[3] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f7a9u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0058f7a9 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0058f7acu, 3u, 0x2473ffull, 0x0ull);
    {   /* 0058f7ac PUSH dword ptr [EBX + 0x24] */
        uint32_t v_ = rd32((c->r[3] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f7afu, 5u, 0x4b5dd1e8ull, 0x0ull);
    {   /* 0058f7af CALL 0xa45585 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f7b4u);
        recomp_call(c, 0xa45585u);
    }
    s3_verify_return(c, 0x0058f7b4u);
    s3_instruction(c, 0x0058f7b4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0058f7b4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0058f7b7u, 1u, 0x53ull, 0x0ull);
    {   /* 0058f7b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f7b8u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0058f7b8 MOV ESI,EAX */
    s3_instruction(c, 0x0058f7bau, 5u, 0x421ac9e8ull, 0x0ull);
    {   /* 0058f7ba CALL 0x9b1288 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f7bfu);
        recomp_call(c, 0x9b1288u);
    }
    s3_verify_return(c, 0x0058f7bfu);
    s3_instruction(c, 0x0058f7bfu, 3u, 0x107d39ull, 0x0ull);
    {   /* 0058f7bf CMP dword ptr [EBP + 0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x0058f7c2u, 3u, 0x24438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x24u));  /* 0058f7c2 MOV EAX,dword ptr [EBX + 0x24] */
    s3_instruction(c, 0x0058f7c5u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058f7ca; }  /* 0058f7c5 JE 0x58f7ca */
    s3_instruction(c, 0x0058f7c7u, 1u, 0x48ull, 0x0ull);
    {   /* 0058f7c7 DEC EAX */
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
    s3_instruction(c, 0x0058f7c8u, 2u, 0x1ebull, 0x0ull);
    goto L_0058f7cb;  /* 0058f7c8 JMP 0x58f7cb */
L_0058f7ca: ;
    s3_instruction(c, 0x0058f7cau, 1u, 0x40ull, 0x0ull);
    {   /* 0058f7ca INC EAX */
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
L_0058f7cb: ;
    s3_instruction(c, 0x0058f7cbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0058f7cb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0058f7ceu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 0058f7ce MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x0058f7d0u, 1u, 0x56ull, 0x0ull);
    {   /* 0058f7d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f7d1u, 3u, 0x28738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x28u));  /* 0058f7d1 MOV ESI,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x0058f7d4u, 2u, 0x36aull, 0x0ull);
    {   /* 0058f7d4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f7d6u, 3u, 0x2075ffull, 0x0ull);
    {   /* 0058f7d6 PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f7d9u, 3u, 0x14ee83ull, 0x0ull);
    {   /* 0058f7d9 SUB ESI,0x14 */
        uint32_t a_ = c->r[6], b_ = 0x14u;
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
    s3_instruction(c, 0x0058f7dcu, 3u, 0x1c75ffull, 0x0ull);
    {   /* 0058f7dc PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f7dfu, 1u, 0x56ull, 0x0ull);
    {   /* 0058f7df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f7e0u, 1u, 0x50ull, 0x0ull);
    {   /* 0058f7e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f7e1u, 2u, 0x16aull, 0x0ull);
    {   /* 0058f7e1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f7e3u, 3u, 0x452ffull, 0x0ull);
    {   /* 0058f7e3 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x58f7e6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058f7e6u);
    s3_instruction(c, 0x0058f7e6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0058f7e6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0058f7e9u, 3u, 0x144b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x14u);  /* 0058f7e9 LEA ECX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x0058f7ecu, 1u, 0x50ull, 0x0ull);
    {   /* 0058f7ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f7edu, 5u, 0x1b2fe8ull, 0x0ull);
    {   /* 0058f7ed CALL 0x591321 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f7f2u);
        CALL_FN(00591321);
    }
    s3_verify_return(c, 0x0058f7f2u);
    s3_instruction(c, 0x0058f7f2u, 2u, 0xc73bull, 0x0ull);
    {   /* 0058f7f2 CMP EAX,EDI */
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
    s3_instruction(c, 0x0058f7f4u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058f803; }  /* 0058f7f4 JGE 0x58f803 */
    s3_instruction(c, 0x0058f7f6u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0058f7f6 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0058f7fbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058f803; }  /* 0058f7fb JE 0x58f803 */
    s3_instruction(c, 0x0058f7fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0058f7fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f7feu, 5u, 0x4d05e1e8ull, 0x0ull);
    {   /* 0058f7fe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f803u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058f803u);
L_0058f803: ;
    s3_instruction(c, 0x0058f803u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0058f803 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0058f806u, 1u, 0x50ull, 0x0ull);
    {   /* 0058f806 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f807u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0058f807 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x58f80du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058f80du);
    s3_instruction(c, 0x0058f80du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0058f80d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0058f810u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0058f810 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f815u, 1u, 0x50ull, 0x0ull);
    {   /* 0058f815 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f816u, 5u, 0xffe73371e8ull, 0x0ull);
    {   /* 0058f816 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x58f81bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0058f81bu);
    s3_instruction(c, 0x0058f81bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0058f81b CMP EAX,EDI */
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
    s3_instruction(c, 0x0058f81du, 1u, 0x59ull, 0x0ull);
    {   /* 0058f81d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058f81eu, 1u, 0x59ull, 0x0ull);
    {   /* 0058f81e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058f81fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058f827; }  /* 0058f81f JGE 0x58f827 */
    s3_instruction(c, 0x0058f821u, 1u, 0x50ull, 0x0ull);
    {   /* 0058f821 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f822u, 5u, 0x4d05bde8ull, 0x0ull);
    {   /* 0058f822 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f827u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058f827u);
L_0058f827: ;
    s3_instruction(c, 0x0058f827u, 2u, 0x36aull, 0x0ull);
    {   /* 0058f827 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f829u, 1u, 0x57ull, 0x0ull);
    {   /* 0058f829 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f82au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0058f82a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0058f82du, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0058f82d MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0058f830u, 5u, 0xffe73776e8ull, 0x0ull);
    {   /* 0058f830 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x58f835u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0058f835u);
    s3_instruction(c, 0x0058f835u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 0058f835 CMP dword ptr [0xbf14ec],EDI */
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
    s3_instruction(c, 0x0058f83bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0058f83b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0058f83fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0058f84b; }  /* 0058f83f JNE 0x58f84b */
    s3_instruction(c, 0x0058f841u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0058f841 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f846u, 5u, 0x4d0599e8ull, 0x0ull);
    {   /* 0058f846 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f84bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058f84bu);
L_0058f84b: ;
    s3_instruction(c, 0x0058f84bu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0058f84b MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0058f851u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0058f851 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0058f854u, 1u, 0x50ull, 0x0ull);
    {   /* 0058f854 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f855u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0058f855 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0058f858u, 1u, 0x50ull, 0x0ull);
    {   /* 0058f858 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f859u, 1u, 0x57ull, 0x0ull);
    {   /* 0058f859 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f85au, 1u, 0x57ull, 0x0ull);
    {   /* 0058f85a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f85bu, 1u, 0x57ull, 0x0ull);
    {   /* 0058f85b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f85cu, 1u, 0x57ull, 0x0ull);
    {   /* 0058f85c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f85du, 1u, 0x57ull, 0x0ull);
    {   /* 0058f85d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f85eu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0058f85e LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0058f861u, 1u, 0x50ull, 0x0ull);
    {   /* 0058f861 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f862u, 5u, 0xffe97417e8ull, 0x0ull);
    {   /* 0058f862 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x58f867u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0058f867u);
    s3_instruction(c, 0x0058f867u, 2u, 0x30ffull, 0x0ull);
    {   /* 0058f867 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f869u, 3u, 0x18738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x18u);  /* 0058f869 LEA ESI,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x0058f86cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0058f86c MOV ECX,ESI */
    s3_instruction(c, 0x0058f86eu, 5u, 0xffe98e9fe8ull, 0x0ull);
    {   /* 0058f86e CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f873u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0058f873u);
    s3_instruction(c, 0x0058f873u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0058f873 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0058f876u, 2u, 0xc73bull, 0x0ull);
    {   /* 0058f876 CMP EAX,EDI */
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
    s3_instruction(c, 0x0058f878u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058f880; }  /* 0058f878 JE 0x58f880 */
    s3_instruction(c, 0x0058f87au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0058f87a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0058f87cu, 1u, 0x50ull, 0x0ull);
    {   /* 0058f87c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f87du, 3u, 0x851ffull, 0x0ull);
    {   /* 0058f87d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x58f880u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058f880u);
L_0058f880: ;
    s3_instruction(c, 0x0058f880u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0058f880 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058f884u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0058f884 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0058f887u, 1u, 0x50ull, 0x0ull);
    {   /* 0058f887 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f888u, 5u, 0xffe73090e8ull, 0x0ull);
    {   /* 0058f888 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x58f88du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0058f88du);
    s3_instruction(c, 0x0058f88du, 2u, 0xc73bull, 0x0ull);
    {   /* 0058f88d CMP EAX,EDI */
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
    s3_instruction(c, 0x0058f88fu, 1u, 0x59ull, 0x0ull);
    {   /* 0058f88f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058f890u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058f898; }  /* 0058f890 JGE 0x58f898 */
    s3_instruction(c, 0x0058f892u, 1u, 0x50ull, 0x0ull);
    {   /* 0058f892 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f893u, 5u, 0x4d054ce8ull, 0x0ull);
    {   /* 0058f893 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f898u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058f898u);
L_0058f898: ;
    s3_instruction(c, 0x0058f898u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0058f898 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058f89cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0058f89c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0058f89fu, 1u, 0x50ull, 0x0ull);
    {   /* 0058f89f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f8a0u, 5u, 0xffe73078e8ull, 0x0ull);
    {   /* 0058f8a0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x58f8a5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0058f8a5u);
    s3_instruction(c, 0x0058f8a5u, 2u, 0xc73bull, 0x0ull);
    {   /* 0058f8a5 CMP EAX,EDI */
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
    s3_instruction(c, 0x0058f8a7u, 1u, 0x59ull, 0x0ull);
    {   /* 0058f8a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058f8a8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058f8b0; }  /* 0058f8a8 JGE 0x58f8b0 */
    s3_instruction(c, 0x0058f8aau, 1u, 0x50ull, 0x0ull);
    {   /* 0058f8aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f8abu, 5u, 0x4d0534e8ull, 0x0ull);
    {   /* 0058f8ab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f8b0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058f8b0u);
L_0058f8b0: ;
    s3_instruction(c, 0x0058f8b0u, 3u, 0x20458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x20u);  /* 0058f8b0 LEA EAX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x0058f8b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0058f8b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f8b4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0058f8b4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0058f8b7u, 6u, 0x88888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x88u);  /* 0058f8b7 LEA ECX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x0058f8bdu, 5u, 0xffec25bce8ull, 0x0ull);
    {   /* 0058f8bd CALL 0x451e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x58f8c2u);
        recomp_call(c, 0x451e7eu);
    }
    s3_verify_return(c, 0x0058f8c2u);
    s3_instruction(c, 0x0058f8c2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0058f8c2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0058f8c4u, 6u, 0xdd445c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffd4u), (uint16_t)(0xdu));  /* 0058f8c4 MOV word ptr [EBP + -0x2c],0xd */
    s3_instruction(c, 0x0058f8cau, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0058f8ca MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0058f8cdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0058f8cd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0058f8cfu, 1u, 0x50ull, 0x0ull);
    {   /* 0058f8cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f8d0u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0058f8d0 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0058f8d7u, 3u, 0x451ffull, 0x0ull);
    {   /* 0058f8d7 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x58f8dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058f8dau);
    s3_instruction(c, 0x0058f8dau, 2u, 0x3e39ull, 0x0ull);
    {   /* 0058f8da CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x0058f8dcu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0058f8dc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0058f8e0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0058f8ec; }  /* 0058f8e0 JNE 0x58f8ec */
    s3_instruction(c, 0x0058f8e2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0058f8e2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f8e7u, 5u, 0x4d04f8e8ull, 0x0ull);
    {   /* 0058f8e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f8ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058f8ecu);
L_0058f8ec: ;
    s3_instruction(c, 0x0058f8ecu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0058f8ec MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0058f8eeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0058f8ee MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0058f8f0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0058f8f0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0058f8f3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0058f8f3 MOV EDI,ESP */
    s3_instruction(c, 0x0058f8f5u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 0058f8f5 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0058f8f8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0058f8f8 MOVSD */
    s3_instruction(c, 0x0058f8f9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0058f8f9 MOVSD */
    s3_instruction(c, 0x0058f8fau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0058f8fa MOVSD */
    s3_instruction(c, 0x0058f8fbu, 1u, 0x50ull, 0x0ull);
    {   /* 0058f8fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f8fcu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0058f8fc MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0058f8ffu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0058f8ff MOVSD */
    s3_instruction(c, 0x0058f900u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 0058f900 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x58f906u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058f906u);
    s3_instruction(c, 0x0058f906u, 2u, 0xc085ull, 0x0ull);
    {   /* 0058f906 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058f908u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058f918; }  /* 0058f908 JGE 0x58f918 */
    s3_instruction(c, 0x0058f90au, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0058f90a PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f90fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0058f90f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f912u, 1u, 0x50ull, 0x0ull);
    {   /* 0058f912 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f913u, 5u, 0x4d04dae8ull, 0x0ull);
    {   /* 0058f913 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f918u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0058f918u);
L_0058f918: ;
    s3_instruction(c, 0x0058f918u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0058f918 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0058f91bu, 1u, 0x50ull, 0x0ull);
    {   /* 0058f91b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f91cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0058f91c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0058f920u, 5u, 0xffe72ff8e8ull, 0x0ull);
    {   /* 0058f920 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x58f925u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0058f925u);
    s3_instruction(c, 0x0058f925u, 2u, 0xc085ull, 0x0ull);
    {   /* 0058f925 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058f927u, 1u, 0x59ull, 0x0ull);
    {   /* 0058f927 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058f928u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058f930; }  /* 0058f928 JGE 0x58f930 */
    s3_instruction(c, 0x0058f92au, 1u, 0x50ull, 0x0ull);
    {   /* 0058f92a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f92bu, 5u, 0x4d04b4e8ull, 0x0ull);
    {   /* 0058f92b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f930u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058f930u);
L_0058f930: ;
    s3_instruction(c, 0x0058f930u, 3u, 0x20458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x20u));  /* 0058f930 MOV EAX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x0058f933u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0058f933 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058f937u, 2u, 0xc085ull, 0x0ull);
    {   /* 0058f937 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058f939u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058f941; }  /* 0058f939 JE 0x58f941 */
    s3_instruction(c, 0x0058f93bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0058f93b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0058f93du, 1u, 0x50ull, 0x0ull);
    {   /* 0058f93d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f93eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0058f93e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x58f941u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058f941u);
L_0058f941: ;
    s3_instruction(c, 0x0058f941u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0058f941 MOV ECX,EBX */
    s3_instruction(c, 0x0058f943u, 5u, 0x11e8ull, 0x0ull);
    {   /* 0058f943 CALL 0x58f959 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f948u);
        CALL_FN(0058f959);
    }
    s3_verify_return(c, 0x0058f948u);
    s3_instruction(c, 0x0058f948u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0058f948 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0058f94bu, 1u, 0x5full, 0x0ull);
    {   /* 0058f94b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0058f94cu, 1u, 0x5eull, 0x0ull);
    {   /* 0058f94c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058f94du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0058f94d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0058f954u, 1u, 0x5bull, 0x0ull);
    {   /* 0058f954 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0058f955u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0058f955 LEAVE */
    s3_instruction(c, 0x0058f956u, 3u, 0x1cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 0058f956 RET 0x1c */
}
void fn_0058f959(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058f959u, 5u, 0xa8f4d4b8ull, 0x0ull);
    c->r[0] = 0xa8f4d4u;  /* 0058f959 MOV EAX,0xa8f4d4 */
    s3_instruction(c, 0x0058f95eu, 5u, 0x4d1235e8ull, 0x0ull);
    {   /* 0058f95e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f963u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0058f963u);
    s3_instruction(c, 0x0058f963u, 3u, 0x60ec83ull, 0x0ull);
    {   /* 0058f963 SUB ESP,0x60 */
        uint32_t a_ = c->r[4], b_ = 0x60u;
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
    s3_instruction(c, 0x0058f966u, 1u, 0x53ull, 0x0ull);
    {   /* 0058f966 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f967u, 1u, 0x56ull, 0x0ull);
    {   /* 0058f967 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f968u, 1u, 0x57ull, 0x0ull);
    {   /* 0058f968 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f969u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0058f969 MOV EDI,ECX */
    s3_instruction(c, 0x0058f96bu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0058f96b MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0058f970u, 1u, 0x56ull, 0x0ull);
    {   /* 0058f970 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f971u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0058f971 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0058f974u, 5u, 0xffe7360ce8ull, 0x0ull);
    {   /* 0058f974 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f979u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0058f979u);
    s3_instruction(c, 0x0058f979u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0058f979 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058f97bu, 1u, 0x56ull, 0x0ull);
    {   /* 0058f97b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f97cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0058f97c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0058f97fu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0058f97f MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0058f982u, 5u, 0xffe735fee8ull, 0x0ull);
    {   /* 0058f982 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f987u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0058f987u);
    s3_instruction(c, 0x0058f987u, 1u, 0x53ull, 0x0ull);
    {   /* 0058f987 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f988u, 1u, 0x53ull, 0x0ull);
    {   /* 0058f988 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f989u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0058f989 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0058f98cu, 1u, 0x50ull, 0x0ull);
    {   /* 0058f98c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f98du, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0058f98d LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0058f990u, 1u, 0x50ull, 0x0ull);
    {   /* 0058f990 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f991u, 1u, 0x51ull, 0x0ull);
    {   /* 0058f991 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f992u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0058f992 MOV ECX,ESP */
    s3_instruction(c, 0x0058f994u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0058f994 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0058f997u, 5u, 0xaf566068ull, 0x0ull);
    {   /* 0058f997 PUSH 0xaf5660 */
        uint32_t v_ = 0xaf5660u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f99cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0058f99c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0058f9a0u, 5u, 0xffe739dde8ull, 0x0ull);
    {   /* 0058f9a0 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f9a5u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0058f9a5u);
    s3_instruction(c, 0x0058f9a5u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0058f9a5 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0058f9a8u, 1u, 0x50ull, 0x0ull);
    {   /* 0058f9a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f9a9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0058f9a9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0058f9adu, 5u, 0xffe76ac0e8ull, 0x0ull);
    {   /* 0058f9ad CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f9b2u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0058f9b2u);
    s3_instruction(c, 0x0058f9b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0058f9b2 MOV ECX,EAX */
    s3_instruction(c, 0x0058f9b4u, 5u, 0xffe72cc7e8ull, 0x0ull);
    {   /* 0058f9b4 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f9b9u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0058f9b9u);
    s3_instruction(c, 0x0058f9b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0058f9b9 MOV ECX,EAX */
    s3_instruction(c, 0x0058f9bbu, 5u, 0xffe740d3e8ull, 0x0ull);
    {   /* 0058f9bb CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f9c0u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0058f9c0u);
    s3_instruction(c, 0x0058f9c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0058f9c0 MOV ECX,EAX */
    s3_instruction(c, 0x0058f9c2u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0058f9c2 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0058f9c6u, 5u, 0xffe738e7e8ull, 0x0ull);
    {   /* 0058f9c6 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f9cbu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0058f9cbu);
    s3_instruction(c, 0x0058f9cbu, 2u, 0xc33bull, 0x0ull);
    {   /* 0058f9cb CMP EAX,EBX */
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
    s3_instruction(c, 0x0058f9cdu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0058f9cd MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0058f9d0u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0058f9d0 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0058f9d3u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058f9f2; }  /* 0058f9d3 JE 0x58f9f2 */
    s3_instruction(c, 0x0058f9d5u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0058f9d5 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0058f9d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0058f9d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f9d9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0058f9d9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0058f9dcu, 5u, 0xffe758cce8ull, 0x0ull);
    {   /* 0058f9dc CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x58f9e1u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0058f9e1u);
    s3_instruction(c, 0x0058f9e1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0058f9e1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0058f9e3u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058f9f2; }  /* 0058f9e3 JGE 0x58f9f2 */
    s3_instruction(c, 0x0058f9e5u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0058f9e5 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0058f9eau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058f9f2; }  /* 0058f9ea JE 0x58f9f2 */
    s3_instruction(c, 0x0058f9ecu, 1u, 0x50ull, 0x0ull);
    {   /* 0058f9ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f9edu, 5u, 0x4d03f2e8ull, 0x0ull);
    {   /* 0058f9ed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58f9f2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058f9f2u);
L_0058f9f2: ;
    s3_instruction(c, 0x0058f9f2u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0058f9f2 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0058f9f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0058f9f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058f9f6u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0058f9f6 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0058f9fau, 5u, 0xffe72f1ee8ull, 0x0ull);
    {   /* 0058f9fa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x58f9ffu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0058f9ffu);
    s3_instruction(c, 0x0058f9ffu, 2u, 0xc33bull, 0x0ull);
    {   /* 0058f9ff CMP EAX,EBX */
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
    s3_instruction(c, 0x0058fa01u, 1u, 0x59ull, 0x0ull);
    {   /* 0058fa01 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058fa02u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058fa0a; }  /* 0058fa02 JGE 0x58fa0a */
    s3_instruction(c, 0x0058fa04u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fa04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fa05u, 5u, 0x4d03dae8ull, 0x0ull);
    {   /* 0058fa05 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fa0au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058fa0au);
L_0058fa0a: ;
    s3_instruction(c, 0x0058fa0au, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0058fa0a LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0058fa0du, 1u, 0x50ull, 0x0ull);
    {   /* 0058fa0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fa0eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0058fa0e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0058fa12u, 5u, 0xffe72f06e8ull, 0x0ull);
    {   /* 0058fa12 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x58fa17u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0058fa17u);
    s3_instruction(c, 0x0058fa17u, 2u, 0xc33bull, 0x0ull);
    {   /* 0058fa17 CMP EAX,EBX */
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
    s3_instruction(c, 0x0058fa19u, 1u, 0x59ull, 0x0ull);
    {   /* 0058fa19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058fa1au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058fa22; }  /* 0058fa1a JGE 0x58fa22 */
    s3_instruction(c, 0x0058fa1cu, 1u, 0x50ull, 0x0ull);
    {   /* 0058fa1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fa1du, 5u, 0x4d03c2e8ull, 0x0ull);
    {   /* 0058fa1d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fa22u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058fa22u);
L_0058fa22: ;
    s3_instruction(c, 0x0058fa22u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0058fa22 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0058fa25u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fa25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fa26u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0058fa26 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0058fa2au, 5u, 0xffe72eeee8ull, 0x0ull);
    {   /* 0058fa2a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x58fa2fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0058fa2fu);
    s3_instruction(c, 0x0058fa2fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0058fa2f CMP EAX,EBX */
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
    s3_instruction(c, 0x0058fa31u, 1u, 0x59ull, 0x0ull);
    {   /* 0058fa31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058fa32u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058fa3a; }  /* 0058fa32 JGE 0x58fa3a */
    s3_instruction(c, 0x0058fa34u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fa34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fa35u, 5u, 0x4d03aae8ull, 0x0ull);
    {   /* 0058fa35 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fa3au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058fa3au);
L_0058fa3a: ;
    s3_instruction(c, 0x0058fa3au, 1u, 0x53ull, 0x0ull);
    {   /* 0058fa3a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fa3bu, 5u, 0xff68ull, 0x0ull);
    {   /* 0058fa3b PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fa40u, 1u, 0x53ull, 0x0ull);
    {   /* 0058fa40 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fa41u, 1u, 0x51ull, 0x0ull);
    {   /* 0058fa41 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fa42u, 3u, 0x104f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x10u));  /* 0058fa42 MOV ECX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x0058fa45u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0058fa45 MOV EAX,ESP */
    s3_instruction(c, 0x0058fa47u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0058fa47 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0058fa4au, 1u, 0x50ull, 0x0ull);
    {   /* 0058fa4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fa4bu, 6u, 0x88c181ull, 0x0ull);
    {   /* 0058fa4b ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x0058fa51u, 5u, 0xffec2428e8ull, 0x0ull);
    {   /* 0058fa51 CALL 0x451e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x58fa56u);
        recomp_call(c, 0x451e7eu);
    }
    s3_verify_return(c, 0x0058fa56u);
    s3_instruction(c, 0x0058fa56u, 1u, 0x53ull, 0x0ull);
    {   /* 0058fa56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fa57u, 1u, 0x53ull, 0x0ull);
    {   /* 0058fa57 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fa58u, 1u, 0x51ull, 0x0ull);
    {   /* 0058fa58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fa59u, 3u, 0x14478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x14u);  /* 0058fa59 LEA EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0058fa5cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0058fa5c MOV ECX,ESP */
    s3_instruction(c, 0x0058fa5eu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0058fa5e MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0058fa61u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fa61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fa62u, 5u, 0xffeb5493e8ull, 0x0ull);
    {   /* 0058fa62 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x58fa67u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x0058fa67u);
    s3_instruction(c, 0x0058fa67u, 1u, 0x53ull, 0x0ull);
    {   /* 0058fa67 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fa68u, 1u, 0x51ull, 0x0ull);
    {   /* 0058fa68 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fa69u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0058fa69 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0058fa6cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0058fa6c MOV ECX,ESP */
    s3_instruction(c, 0x0058fa6eu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0058fa6e MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0058fa71u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fa71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fa72u, 5u, 0xffe9874be8ull, 0x0ull);
    {   /* 0058fa72 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fa77u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0058fa77u);
    s3_instruction(c, 0x0058fa77u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0058fa77 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0058fa7au, 1u, 0x50ull, 0x0ull);
    {   /* 0058fa7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fa7bu, 5u, 0xffeaefbee8ull, 0x0ull);
    {   /* 0058fa7b CALL 0x43ea3e */
        c->r[4] -= 4; wr32(c->r[4], 0x58fa80u);
        recomp_call(c, 0x43ea3eu);
    }
    s3_verify_return(c, 0x0058fa80u);
    s3_instruction(c, 0x0058fa80u, 3u, 0x28c483ull, 0x0ull);
    {   /* 0058fa80 ADD ESP,0x28 */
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
    s3_instruction(c, 0x0058fa83u, 2u, 0x30ffull, 0x0ull);
    {   /* 0058fa83 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fa85u, 3u, 0x184f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x18u);  /* 0058fa85 LEA ECX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x0058fa88u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 0058fa88 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x0058fa8bu, 5u, 0xffe98c82e8ull, 0x0ull);
    {   /* 0058fa8b CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fa90u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0058fa90u);
    s3_instruction(c, 0x0058fa90u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0058fa90 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0058fa93u, 2u, 0xc33bull, 0x0ull);
    {   /* 0058fa93 CMP EAX,EBX */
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
    s3_instruction(c, 0x0058fa95u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058fa9d; }  /* 0058fa95 JE 0x58fa9d */
    s3_instruction(c, 0x0058fa97u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0058fa97 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0058fa99u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fa99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fa9au, 3u, 0x851ffull, 0x0ull);
    {   /* 0058fa9a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x58fa9du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058fa9du);
L_0058fa9d: ;
    s3_instruction(c, 0x0058fa9du, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 0058fa9d MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0058faa3u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0058faa3 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0058faa6u, 1u, 0x50ull, 0x0ull);
    {   /* 0058faa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058faa7u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0058faa7 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x58faa9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058faa9u);
    s3_instruction(c, 0x0058faa9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0058faa9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0058faacu, 1u, 0x56ull, 0x0ull);
    {   /* 0058faac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058faadu, 1u, 0x50ull, 0x0ull);
    {   /* 0058faad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058faaeu, 5u, 0xffe730d9e8ull, 0x0ull);
    {   /* 0058faae CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x58fab3u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0058fab3u);
    s3_instruction(c, 0x0058fab3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0058fab3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0058fab5u, 1u, 0x59ull, 0x0ull);
    {   /* 0058fab5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058fab6u, 1u, 0x59ull, 0x0ull);
    {   /* 0058fab6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058fab7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058fabf; }  /* 0058fab7 JGE 0x58fabf */
    s3_instruction(c, 0x0058fab9u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fab9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fabau, 5u, 0x4d0325e8ull, 0x0ull);
    {   /* 0058faba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fabfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058fabfu);
L_0058fabf: ;
    s3_instruction(c, 0x0058fabfu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0058fabf LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0058fac2u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fac2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fac3u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0058fac3 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0058fac7u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0058fac7 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x58fac9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058fac9u);
    s3_instruction(c, 0x0058fac9u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0058fac9 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0058faccu, 1u, 0x56ull, 0x0ull);
    {   /* 0058facc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058facdu, 1u, 0x50ull, 0x0ull);
    {   /* 0058facd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058faceu, 5u, 0xffe730b9e8ull, 0x0ull);
    {   /* 0058face CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x58fad3u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0058fad3u);
    s3_instruction(c, 0x0058fad3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0058fad3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0058fad5u, 1u, 0x59ull, 0x0ull);
    {   /* 0058fad5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058fad6u, 1u, 0x59ull, 0x0ull);
    {   /* 0058fad6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058fad7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058fadf; }  /* 0058fad7 JGE 0x58fadf */
    s3_instruction(c, 0x0058fad9u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fad9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fadau, 5u, 0x4d0305e8ull, 0x0ull);
    {   /* 0058fada CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fadfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058fadfu);
L_0058fadf: ;
    s3_instruction(c, 0x0058fadfu, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 0058fadf MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0058fae2u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0058fae2 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0058fae4u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0058fae4 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0058fae8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0058faf4; }  /* 0058fae8 JNE 0x58faf4 */
    s3_instruction(c, 0x0058faeau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0058faea PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058faefu, 5u, 0x4d02f0e8ull, 0x0ull);
    {   /* 0058faef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58faf4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058faf4u);
L_0058faf4: ;
    s3_instruction(c, 0x0058faf4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0058faf4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0058faf6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0058faf6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0058faf9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0058faf9 MOV EDI,ESP */
    s3_instruction(c, 0x0058fafbu, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 0058fafb LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0058fafeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0058fafe MOVSD */
    s3_instruction(c, 0x0058faffu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0058faff MOVSD */
    s3_instruction(c, 0x0058fb00u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0058fb00 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0058fb02u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0058fb02 MOVSD */
    s3_instruction(c, 0x0058fb03u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0058fb03 MOVSD */
    s3_instruction(c, 0x0058fb04u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0058fb04 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0058fb07u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0058fb07 MOV EDI,ESP */
    s3_instruction(c, 0x0058fb09u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 0058fb09 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0058fb0cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0058fb0c MOVSD */
    s3_instruction(c, 0x0058fb0du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0058fb0d MOVSD */
    s3_instruction(c, 0x0058fb0eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0058fb0e MOVSD */
    s3_instruction(c, 0x0058fb0fu, 2u, 0x206aull, 0x0ull);
    {   /* 0058fb0f PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fb11u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fb11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fb12u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0058fb12 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0058fb15u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0058fb15 MOVSD */
    s3_instruction(c, 0x0058fb16u, 6u, 0x11091ffull, 0x0ull);
    {   /* 0058fb16 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x58fb1cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058fb1cu);
    s3_instruction(c, 0x0058fb1cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0058fb1c CMP EAX,EBX */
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
    s3_instruction(c, 0x0058fb1eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058fb2e; }  /* 0058fb1e JGE 0x58fb2e */
    s3_instruction(c, 0x0058fb20u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0058fb20 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fb25u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0058fb25 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fb28u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fb28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fb29u, 5u, 0x4d02c4e8ull, 0x0ull);
    {   /* 0058fb29 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fb2eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0058fb2eu);
L_0058fb2e: ;
    s3_instruction(c, 0x0058fb2eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0058fb2e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0058fb31u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fb31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fb32u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0058fb32 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0058fb36u, 5u, 0xffe72de2e8ull, 0x0ull);
    {   /* 0058fb36 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x58fb3bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0058fb3bu);
    s3_instruction(c, 0x0058fb3bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0058fb3b CMP EAX,EBX */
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
    s3_instruction(c, 0x0058fb3du, 1u, 0x59ull, 0x0ull);
    {   /* 0058fb3d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058fb3eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058fb46; }  /* 0058fb3e JGE 0x58fb46 */
    s3_instruction(c, 0x0058fb40u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fb40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fb41u, 5u, 0x4d029ee8ull, 0x0ull);
    {   /* 0058fb41 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fb46u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058fb46u);
L_0058fb46: ;
    s3_instruction(c, 0x0058fb46u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0058fb46 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0058fb49u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fb49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fb4au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0058fb4a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0058fb4eu, 5u, 0xffe72dcae8ull, 0x0ull);
    {   /* 0058fb4e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x58fb53u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0058fb53u);
    s3_instruction(c, 0x0058fb53u, 2u, 0xc33bull, 0x0ull);
    {   /* 0058fb53 CMP EAX,EBX */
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
    s3_instruction(c, 0x0058fb55u, 1u, 0x59ull, 0x0ull);
    {   /* 0058fb55 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058fb56u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058fb5e; }  /* 0058fb56 JGE 0x58fb5e */
    s3_instruction(c, 0x0058fb58u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fb58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fb59u, 5u, 0x4d0286e8ull, 0x0ull);
    {   /* 0058fb59 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fb5eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058fb5eu);
L_0058fb5e: ;
    s3_instruction(c, 0x0058fb5eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0058fb5e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0058fb61u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0058fb61 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058fb65u, 2u, 0xc33bull, 0x0ull);
    {   /* 0058fb65 CMP EAX,EBX */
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
    s3_instruction(c, 0x0058fb67u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058fb6f; }  /* 0058fb67 JE 0x58fb6f */
    s3_instruction(c, 0x0058fb69u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0058fb69 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0058fb6bu, 1u, 0x50ull, 0x0ull);
    {   /* 0058fb6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fb6cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0058fb6c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x58fb6fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058fb6fu);
L_0058fb6f: ;
    s3_instruction(c, 0x0058fb6fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0058fb6f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0058fb72u, 1u, 0x5full, 0x0ull);
    {   /* 0058fb72 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0058fb73u, 1u, 0x5eull, 0x0ull);
    {   /* 0058fb73 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058fb74u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0058fb74 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0058fb7bu, 1u, 0x5bull, 0x0ull);
    {   /* 0058fb7b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0058fb7cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0058fb7c LEAVE */
    s3_instruction(c, 0x0058fb7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058fb7d RET */
}
