#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0061301f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061301fu, 5u, 0xa9a109b8ull, 0x0ull);
    c->r[0] = 0xa9a109u;  /* 0061301f MOV EAX,0xa9a109 */
    s3_instruction(c, 0x00613024u, 5u, 0x44db6fe8ull, 0x0ull);
    {   /* 00613024 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x613029u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00613029u);
    s3_instruction(c, 0x00613029u, 1u, 0x51ull, 0x0ull);
    {   /* 00613029 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061302au, 1u, 0x53ull, 0x0ull);
    {   /* 0061302a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061302bu, 1u, 0x56ull, 0x0ull);
    {   /* 0061302b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061302cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0061302c MOV ESI,ECX */
    s3_instruction(c, 0x0061302eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0061302e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00613031u, 5u, 0xfff0c851e8ull, 0x0ull);
    {   /* 00613031 CALL 0x51f887 */
        c->r[4] -= 4; wr32(c->r[4], 0x613036u);
        recomp_call(c, 0x51f887u);
    }
    s3_verify_return(c, 0x00613036u);
    s3_instruction(c, 0x00613036u, 6u, 0xd4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd4u);  /* 00613036 LEA EAX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x0061303cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0061303c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061303eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061303e MOV ECX,EAX */
    s3_instruction(c, 0x00613040u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00613040 NEG ECX */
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
    s3_instruction(c, 0x00613042u, 6u, 0xffffff2c908dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xffffff2cu);  /* 00613042 LEA EDX,dword ptr [EAX + -0xd4] */
    s3_instruction(c, 0x00613048u, 2u, 0xc91bull, 0x0ull);
    {   /* 00613048 SBB ECX,ECX */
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
    s3_instruction(c, 0x0061304au, 2u, 0xca23ull, 0x0ull);
    {   /* 0061304a AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061304cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0061304c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0061304fu, 6u, 0xbeda700d89ull, 0x0ull);
    wr32(0xbeda70u, (uint32_t)(c->r[1]));  /* 0061304f MOV dword ptr [0xbeda70],ECX */
    s3_instruction(c, 0x00613055u, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 00613055 MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x00613057u, 6u, 0xd89e89ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[3]));  /* 00613057 MOV dword ptr [ESI + 0xd8],EBX */
    s3_instruction(c, 0x0061305du, 6u, 0xdc9e89ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[3]));  /* 0061305d MOV dword ptr [ESI + 0xdc],EBX */
    s3_instruction(c, 0x00613063u, 6u, 0xe89e89ull, 0x0ull);
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[3]));  /* 00613063 MOV dword ptr [ESI + 0xe8],EBX */
    s3_instruction(c, 0x00613069u, 6u, 0xf09e89ull, 0x0ull);
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[3]));  /* 00613069 MOV dword ptr [ESI + 0xf0],EBX */
    s3_instruction(c, 0x0061306fu, 6u, 0xf48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf4u);  /* 0061306f LEA ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x00613075u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00613075 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00613079u, 5u, 0xffea318ee8ull, 0x0ull);
    {   /* 00613079 CALL 0x4b620c */
        c->r[4] -= 4; wr32(c->r[4], 0x61307eu);
        recomp_call(c, 0x4b620cu);
    }
    s3_verify_return(c, 0x0061307eu);
    s3_instruction(c, 0x0061307eu, 6u, 0x1489e89ull, 0x0ull);
    wr32((c->r[6] + 0x148u), (uint32_t)(c->r[3]));  /* 0061307e MOV dword ptr [ESI + 0x148],EBX */
    s3_instruction(c, 0x00613084u, 6u, 0x1509e89ull, 0x0ull);
    wr32((c->r[6] + 0x150u), (uint32_t)(c->r[3]));  /* 00613084 MOV dword ptr [ESI + 0x150],EBX */
    s3_instruction(c, 0x0061308au, 6u, 0x1589e89ull, 0x0ull);
    wr32((c->r[6] + 0x158u), (uint32_t)(c->r[3]));  /* 0061308a MOV dword ptr [ESI + 0x158],EBX */
    s3_instruction(c, 0x00613090u, 1u, 0x53ull, 0x0ull);
    {   /* 00613090 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613091u, 1u, 0x53ull, 0x0ull);
    {   /* 00613091 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613092u, 1u, 0x53ull, 0x0ull);
    {   /* 00613092 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613093u, 5u, 0xc8b9ull, 0x0ull);
    c->r[1] = 0xc8u;  /* 00613093 MOV ECX,0xc8 */
    s3_instruction(c, 0x00613098u, 1u, 0x51ull, 0x0ull);
    {   /* 00613098 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613099u, 5u, 0x163b8ull, 0x0ull);
    c->r[0] = 0x163u;  /* 00613099 MOV EAX,0x163 */
    s3_instruction(c, 0x0061309eu, 1u, 0x50ull, 0x0ull);
    {   /* 0061309e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061309fu, 1u, 0x51ull, 0x0ull);
    {   /* 0061309f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006130a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006130a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006130a1u, 1u, 0x51ull, 0x0ull);
    {   /* 006130a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006130a2u, 1u, 0x50ull, 0x0ull);
    {   /* 006130a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006130a3u, 1u, 0x53ull, 0x0ull);
    {   /* 006130a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006130a4u, 5u, 0xff68ull, 0x0ull);
    {   /* 006130a4 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006130a9u, 1u, 0x53ull, 0x0ull);
    {   /* 006130a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006130aau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006130aa MOV ECX,ESI */
    s3_instruction(c, 0x006130acu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006130ac MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006130b0u, 6u, 0x15c9e88ull, 0x0ull);
    wr8((c->r[6] + 0x15cu), (uint8_t)((uint8_t)c->r[3]));  /* 006130b0 MOV byte ptr [ESI + 0x15c],BL */
    s3_instruction(c, 0x006130b6u, 6u, 0x1609e89ull, 0x0ull);
    wr32((c->r[6] + 0x160u), (uint32_t)(c->r[3]));  /* 006130b6 MOV dword ptr [ESI + 0x160],EBX */
    s3_instruction(c, 0x006130bcu, 6u, 0xaf729806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7298u));  /* 006130bc MOV dword ptr [ESI],0xaf7298 */
    s3_instruction(c, 0x006130c2u, 7u, 0xaf724c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf724cu));  /* 006130c2 MOV dword ptr [ESI + 0x4],0xaf724c */
    s3_instruction(c, 0x006130c9u, 7u, 0xaf72480846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf7248u));  /* 006130c9 MOV dword ptr [ESI + 0x8],0xaf7248 */
    s3_instruction(c, 0x006130d0u, 5u, 0xfff0c868e8ull, 0x0ull);
    {   /* 006130d0 CALL 0x51f93d */
        c->r[4] -= 4; wr32(c->r[4], 0x6130d5u);
        recomp_call(c, 0x51f93du);
    }
    s3_verify_return(c, 0x006130d5u);
    s3_instruction(c, 0x006130d5u, 1u, 0x53ull, 0x0ull);
    {   /* 006130d5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006130d6u, 2u, 0x16aull, 0x0ull);
    {   /* 006130d6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006130d8u, 2u, 0xa6aull, 0x0ull);
    {   /* 006130d8 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006130dau, 1u, 0x53ull, 0x0ull);
    {   /* 006130da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(006130db); return;
}
void fn_006130db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006130dbu, 5u, 0x10368ull, 0x0ull);
    {   /* 006130db PUSH 0x103 */
        uint32_t v_ = 0x103u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006130e0u, 5u, 0x16268ull, 0x0ull);
    {   /* 006130e0 PUSH 0x162 */
        uint32_t v_ = 0x162u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006130e5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006130e5 MOV ECX,ESI */
    s3_instruction(c, 0x006130e7u, 5u, 0xfff0c8c1e8ull, 0x0ull);
    {   /* 006130e7 CALL 0x51f9ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6130ecu);
        recomp_call(c, 0x51f9adu);
    }
    s3_verify_return(c, 0x006130ecu);
    s3_instruction(c, 0x006130ecu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006130ec MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006130efu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006130ef MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006130f2u, 6u, 0xe08689ull, 0x0ull);
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[0]));  /* 006130f2 MOV dword ptr [ESI + 0xe0],EAX */
    s3_instruction(c, 0x006130f8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006130f8 MOV EAX,ESI */
    s3_instruction(c, 0x006130fau, 1u, 0x5eull, 0x0ull);
    {   /* 006130fa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006130fbu, 1u, 0x5bull, 0x0ull);
    {   /* 006130fb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006130fcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006130fc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00613103u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00613103 LEAVE */
    s3_instruction(c, 0x00613104u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00613104 RET 0x4 */
}
void fn_0061772a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061772au, 5u, 0xa9a905b8ull, 0x0ull);
    c->r[0] = 0xa9a905u;  /* 0061772a MOV EAX,0xa9a905 */
    s3_instruction(c, 0x0061772fu, 5u, 0x449464e8ull, 0x0ull);
    {   /* 0061772f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x617734u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00617734u);
    s3_instruction(c, 0x00617734u, 1u, 0x51ull, 0x0ull);
    {   /* 00617734 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617735u, 1u, 0x56ull, 0x0ull);
    {   /* 00617735 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617736u, 3u, 0x875ffull, 0x0ull);
    {   /* 00617736 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617739u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00617739 MOV ESI,ECX */
    s3_instruction(c, 0x0061773bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0061773b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0061773eu, 5u, 0x65e8ull, 0x0ull);
    {   /* 0061773e CALL 0x6177a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x617743u);
        CALL_FN(006177a8);
    }
    s3_verify_return(c, 0x00617743u);
    s3_instruction(c, 0x00617743u, 6u, 0x89868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x89u);  /* 00617743 LEA EAX,dword ptr [ESI + 0x89] */
    s3_instruction(c, 0x00617749u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00617749 MOV EDX,EAX */
    s3_instruction(c, 0x0061774bu, 2u, 0xc933ull, 0x0ull);
    {   /* 0061774b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061774du, 5u, 0xffffff7705ull, 0x0ull);
    {   /* 0061774d ADD EAX,0xffffff77 */
        uint32_t a_ = c->r[0], b_ = 0xffffff77u;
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
    s3_instruction(c, 0x00617752u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00617752 NEG EDX */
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
    s3_instruction(c, 0x00617754u, 2u, 0xd21bull, 0x0ull);
    {   /* 00617754 SBB EDX,EDX */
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
    s3_instruction(c, 0x00617756u, 2u, 0xd023ull, 0x0ull);
    {   /* 00617756 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00617758u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00617758 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x0061775bu, 6u, 0xbeda481589ull, 0x0ull);
    wr32(0xbeda48u, (uint32_t)(c->r[2]));  /* 0061775b MOV dword ptr [0xbeda48],EDX */
    s3_instruction(c, 0x00617761u, 2u, 0x16aull, 0x0ull);
    {   /* 00617761 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617763u, 1u, 0x51ull, 0x0ull);
    {   /* 00617763 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617764u, 1u, 0x51ull, 0x0ull);
    {   /* 00617764 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617765u, 2u, 0xa6aull, 0x0ull);
    {   /* 00617765 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617767u, 5u, 0xe268ull, 0x0ull);
    {   /* 00617767 PUSH 0xe2 */
        uint32_t v_ = 0xe2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061776cu, 5u, 0xcb68ull, 0x0ull);
    {   /* 0061776c PUSH 0xcb */
        uint32_t v_ = 0xcbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617771u, 5u, 0xfffff5cb68ull, 0x0ull);
    {   /* 00617771 PUSH 0xfffff5cb */
        uint32_t v_ = 0xfffff5cbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617776u, 2u, 0x716aull, 0x0ull);
    {   /* 00617776 PUSH 0x71 */
        uint32_t v_ = 0x71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617778u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00617778 MOV ECX,ESI */
    s3_instruction(c, 0x0061777au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0061777a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0061777eu, 6u, 0xaf745c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf745cu));  /* 0061777e MOV dword ptr [ESI],0xaf745c */
    s3_instruction(c, 0x00617784u, 7u, 0xaf74100446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf7410u));  /* 00617784 MOV dword ptr [ESI + 0x4],0xaf7410 */
    s3_instruction(c, 0x0061778bu, 7u, 0xaf740c0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf740cu));  /* 0061778b MOV dword ptr [ESI + 0x8],0xaf740c */
    s3_instruction(c, 0x00617792u, 5u, 0x3c6d3be8ull, 0x0ull);
    {   /* 00617792 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x617797u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00617797u);
    s3_instruction(c, 0x00617797u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00617797 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0061779au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0061779a MOV EAX,ESI */
    s3_instruction(c, 0x0061779cu, 1u, 0x5eull, 0x0ull);
    {   /* 0061779c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061779du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0061779d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006177a4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006177a4 LEAVE */
    s3_instruction(c, 0x006177a5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006177a5 RET 0x4 */
}
void fn_006177a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006177a8u, 1u, 0x56ull, 0x0ull);
    {   /* 006177a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006177a9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006177a9 MOV ESI,ECX */
    s3_instruction(c, 0x006177abu, 5u, 0x3c6bd3e8ull, 0x0ull);
    {   /* 006177ab CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x6177b0u);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x006177b0u);
    s3_instruction(c, 0x006177b0u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 006177b0 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006177b4u, 3u, 0x6c4689ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 006177b4 MOV dword ptr [ESI + 0x6c],EAX */
    s3_instruction(c, 0x006177b7u, 2u, 0xc033ull, 0x0ull);
    {   /* 006177b7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006177b9u, 3u, 0x744689ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[0]));  /* 006177b9 MOV dword ptr [ESI + 0x74],EAX */
    s3_instruction(c, 0x006177bcu, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 006177bc MOV dword ptr [ESI + 0x7c],EAX */
    s3_instruction(c, 0x006177bfu, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 006177bf MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x006177c5u, 6u, 0xaf74e006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf74e0u));  /* 006177c5 MOV dword ptr [ESI],0xaf74e0 */
    s3_instruction(c, 0x006177cbu, 7u, 0xaf74940446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf7494u));  /* 006177cb MOV dword ptr [ESI + 0x4],0xaf7494 */
    s3_instruction(c, 0x006177d2u, 7u, 0xaf74900846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf7490u));  /* 006177d2 MOV dword ptr [ESI + 0x8],0xaf7490 */
    s3_instruction(c, 0x006177d9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006177d9 MOV EAX,ESI */
    s3_instruction(c, 0x006177dbu, 1u, 0x5eull, 0x0ull);
    {   /* 006177db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006177dcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006177dc RET 0x4 */
}
void fn_00617aaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00617aaau, 5u, 0xa9a9a1b8ull, 0x0ull);
    c->r[0] = 0xa9a9a1u;  /* 00617aaa MOV EAX,0xa9a9a1 */
    s3_instruction(c, 0x00617aafu, 5u, 0x4490e4e8ull, 0x0ull);
    {   /* 00617aaf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x617ab4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00617ab4u);
    s3_instruction(c, 0x00617ab4u, 1u, 0x51ull, 0x0ull);
    {   /* 00617ab4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617ab5u, 1u, 0x56ull, 0x0ull);
    {   /* 00617ab5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617ab6u, 3u, 0x875ffull, 0x0ull);
    {   /* 00617ab6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617ab9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00617ab9 MOV ESI,ECX */
    s3_instruction(c, 0x00617abbu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00617abb MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00617abeu, 5u, 0xfffffce5e8ull, 0x0ull);
    {   /* 00617abe CALL 0x6177a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x617ac3u);
        CALL_FN(006177a8);
    }
    s3_verify_return(c, 0x00617ac3u);
    s3_instruction(c, 0x00617ac3u, 6u, 0x89868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x89u);  /* 00617ac3 LEA EAX,dword ptr [ESI + 0x89] */
    s3_instruction(c, 0x00617ac9u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00617ac9 MOV EDX,EAX */
    s3_instruction(c, 0x00617acbu, 2u, 0xc933ull, 0x0ull);
    {   /* 00617acb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00617acdu, 5u, 0xffffff7705ull, 0x0ull);
    {   /* 00617acd ADD EAX,0xffffff77 */
        uint32_t a_ = c->r[0], b_ = 0xffffff77u;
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
    s3_instruction(c, 0x00617ad2u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00617ad2 NEG EDX */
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
    s3_instruction(c, 0x00617ad4u, 2u, 0xd21bull, 0x0ull);
    {   /* 00617ad4 SBB EDX,EDX */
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
    s3_instruction(c, 0x00617ad6u, 2u, 0xd023ull, 0x0ull);
    {   /* 00617ad6 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00617ad8u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00617ad8 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00617adbu, 6u, 0xbeda441589ull, 0x0ull);
    wr32(0xbeda44u, (uint32_t)(c->r[2]));  /* 00617adb MOV dword ptr [0xbeda44],EDX */
    s3_instruction(c, 0x00617ae1u, 2u, 0x16aull, 0x0ull);
    {   /* 00617ae1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617ae3u, 1u, 0x51ull, 0x0ull);
    {   /* 00617ae3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617ae4u, 1u, 0x51ull, 0x0ull);
    {   /* 00617ae4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617ae5u, 2u, 0xa6aull, 0x0ull);
    {   /* 00617ae5 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617ae7u, 5u, 0xe068ull, 0x0ull);
    {   /* 00617ae7 PUSH 0xe0 */
        uint32_t v_ = 0xe0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617aecu, 5u, 0xc968ull, 0x0ull);
    {   /* 00617aec PUSH 0xc9 */
        uint32_t v_ = 0xc9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617af1u, 5u, 0xfffff37368ull, 0x0ull);
    {   /* 00617af1 PUSH 0xfffff373 */
        uint32_t v_ = 0xfffff373u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617af6u, 2u, 0x6d6aull, 0x0ull);
    {   /* 00617af6 PUSH 0x6d */
        uint32_t v_ = 0x6du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617af8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00617af8 MOV ECX,ESI */
    s3_instruction(c, 0x00617afau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00617afa MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00617afeu, 6u, 0xaf756406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7564u));  /* 00617afe MOV dword ptr [ESI],0xaf7564 */
    s3_instruction(c, 0x00617b04u, 7u, 0xaf75180446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf7518u));  /* 00617b04 MOV dword ptr [ESI + 0x4],0xaf7518 */
    s3_instruction(c, 0x00617b0bu, 7u, 0xaf75140846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf7514u));  /* 00617b0b MOV dword ptr [ESI + 0x8],0xaf7514 */
    s3_instruction(c, 0x00617b12u, 5u, 0x3c69bbe8ull, 0x0ull);
    {   /* 00617b12 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x617b17u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00617b17u);
    s3_instruction(c, 0x00617b17u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00617b17 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00617b1au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00617b1a MOV EAX,ESI */
    s3_instruction(c, 0x00617b1cu, 1u, 0x5eull, 0x0ull);
    {   /* 00617b1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00617b1du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00617b1d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00617b24u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00617b24 LEAVE */
    s3_instruction(c, 0x00617b25u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00617b25 RET 0x4 */
}
void fn_00617d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00617d68u, 5u, 0xa9aa15b8ull, 0x0ull);
    c->r[0] = 0xa9aa15u;  /* 00617d68 MOV EAX,0xa9aa15 */
    s3_instruction(c, 0x00617d6du, 5u, 0x448e26e8ull, 0x0ull);
    {   /* 00617d6d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x617d72u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00617d72u);
    s3_instruction(c, 0x00617d72u, 1u, 0x51ull, 0x0ull);
    {   /* 00617d72 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617d73u, 1u, 0x56ull, 0x0ull);
    {   /* 00617d73 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617d74u, 3u, 0x875ffull, 0x0ull);
    {   /* 00617d74 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617d77u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00617d77 MOV ESI,ECX */
    s3_instruction(c, 0x00617d79u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00617d79 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00617d7cu, 5u, 0xfffffa27e8ull, 0x0ull);
    {   /* 00617d7c CALL 0x6177a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x617d81u);
        CALL_FN(006177a8);
    }
    s3_verify_return(c, 0x00617d81u);
    s3_instruction(c, 0x00617d81u, 6u, 0x89868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x89u);  /* 00617d81 LEA EAX,dword ptr [ESI + 0x89] */
    s3_instruction(c, 0x00617d87u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00617d87 MOV EDX,EAX */
    s3_instruction(c, 0x00617d89u, 2u, 0xc933ull, 0x0ull);
    {   /* 00617d89 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00617d8bu, 5u, 0xffffff7705ull, 0x0ull);
    {   /* 00617d8b ADD EAX,0xffffff77 */
        uint32_t a_ = c->r[0], b_ = 0xffffff77u;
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
    s3_instruction(c, 0x00617d90u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00617d90 NEG EDX */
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
    s3_instruction(c, 0x00617d92u, 2u, 0xd21bull, 0x0ull);
    {   /* 00617d92 SBB EDX,EDX */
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
    s3_instruction(c, 0x00617d94u, 2u, 0xd023ull, 0x0ull);
    {   /* 00617d94 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00617d96u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00617d96 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00617d99u, 6u, 0xbeda401589ull, 0x0ull);
    wr32(0xbeda40u, (uint32_t)(c->r[2]));  /* 00617d99 MOV dword ptr [0xbeda40],EDX */
    s3_instruction(c, 0x00617d9fu, 2u, 0x16aull, 0x0ull);
    {   /* 00617d9f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617da1u, 1u, 0x51ull, 0x0ull);
    {   /* 00617da1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617da2u, 1u, 0x51ull, 0x0ull);
    {   /* 00617da2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617da3u, 2u, 0xa6aull, 0x0ull);
    {   /* 00617da3 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617da5u, 5u, 0x11468ull, 0x0ull);
    {   /* 00617da5 PUSH 0x114 */
        uint32_t v_ = 0x114u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617daau, 5u, 0xcf68ull, 0x0ull);
    {   /* 00617daa PUSH 0xcf */
        uint32_t v_ = 0xcfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617dafu, 5u, 0xfffff12668ull, 0x0ull);
    {   /* 00617daf PUSH 0xfffff126 */
        uint32_t v_ = 0xfffff126u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617db4u, 2u, 0x686aull, 0x0ull);
    {   /* 00617db4 PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00617db6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00617db6 MOV ECX,ESI */
    s3_instruction(c, 0x00617db8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00617db8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00617dbcu, 6u, 0xaf75e806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf75e8u));  /* 00617dbc MOV dword ptr [ESI],0xaf75e8 */
    s3_instruction(c, 0x00617dc2u, 7u, 0xaf759c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf759cu));  /* 00617dc2 MOV dword ptr [ESI + 0x4],0xaf759c */
    s3_instruction(c, 0x00617dc9u, 7u, 0xaf75980846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf7598u));  /* 00617dc9 MOV dword ptr [ESI + 0x8],0xaf7598 */
    s3_instruction(c, 0x00617dd0u, 5u, 0x3c66fde8ull, 0x0ull);
    {   /* 00617dd0 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x617dd5u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00617dd5u);
    s3_instruction(c, 0x00617dd5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00617dd5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00617dd8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00617dd8 MOV EAX,ESI */
    s3_instruction(c, 0x00617ddau, 1u, 0x5eull, 0x0ull);
    {   /* 00617dda POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00617ddbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00617ddb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00617de2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00617de2 LEAVE */
    s3_instruction(c, 0x00617de3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00617de3 RET 0x4 */
}
void fn_006183d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006183d1u, 5u, 0xa9aadfb8ull, 0x0ull);
    c->r[0] = 0xa9aadfu;  /* 006183d1 MOV EAX,0xa9aadf */
    s3_instruction(c, 0x006183d6u, 5u, 0x4487bde8ull, 0x0ull);
    {   /* 006183d6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6183dbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006183dbu);
    s3_instruction(c, 0x006183dbu, 1u, 0x51ull, 0x0ull);
    {   /* 006183db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006183dcu, 1u, 0x56ull, 0x0ull);
    {   /* 006183dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006183ddu, 3u, 0x875ffull, 0x0ull);
    {   /* 006183dd PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006183e0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006183e0 MOV ESI,ECX */
    s3_instruction(c, 0x006183e2u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006183e2 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006183e5u, 5u, 0x48e8ull, 0x0ull);
    {   /* 006183e5 CALL 0x618432 */
        c->r[4] -= 4; wr32(c->r[4], 0x6183eau);
        CALL_FN(00618432);
    }
    s3_verify_return(c, 0x006183eau);
    s3_instruction(c, 0x006183eau, 2u, 0x16aull, 0x0ull);
    {   /* 006183ea PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006183ecu, 2u, 0xc033ull, 0x0ull);
    {   /* 006183ec XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006183eeu, 1u, 0x50ull, 0x0ull);
    {   /* 006183ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006183efu, 1u, 0x50ull, 0x0ull);
    {   /* 006183ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006183f0u, 2u, 0xa6aull, 0x0ull);
    {   /* 006183f0 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006183f2u, 5u, 0x17968ull, 0x0ull);
    {   /* 006183f2 PUSH 0x179 */
        uint32_t v_ = 0x179u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006183f7u, 5u, 0xe168ull, 0x0ull);
    {   /* 006183f7 PUSH 0xe1 */
        uint32_t v_ = 0xe1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006183fcu, 5u, 0xfffff5bd68ull, 0x0ull);
    {   /* 006183fc PUSH 0xfffff5bd */
        uint32_t v_ = 0xfffff5bdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00618401u, 2u, 0x616aull, 0x0ull);
    {   /* 00618401 PUSH 0x61 */
        uint32_t v_ = 0x61u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00618403u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00618403 MOV ECX,ESI */
    s3_instruction(c, 0x00618405u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00618405 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00618408u, 6u, 0xaf766c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf766cu));  /* 00618408 MOV dword ptr [ESI],0xaf766c */
    s3_instruction(c, 0x0061840eu, 7u, 0xaf76200446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf7620u));  /* 0061840e MOV dword ptr [ESI + 0x4],0xaf7620 */
    s3_instruction(c, 0x00618415u, 7u, 0xaf761c0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf761cu));  /* 00618415 MOV dword ptr [ESI + 0x8],0xaf761c */
    s3_instruction(c, 0x0061841cu, 5u, 0x3c60b1e8ull, 0x0ull);
    {   /* 0061841c CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x618421u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00618421u);
    s3_instruction(c, 0x00618421u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00618421 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00618424u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00618424 MOV EAX,ESI */
    s3_instruction(c, 0x00618426u, 1u, 0x5eull, 0x0ull);
    {   /* 00618426 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00618427u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00618427 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0061842eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0061842e LEAVE */
    s3_instruction(c, 0x0061842fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0061842f RET 0x4 */
}
void fn_00618432(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00618432u, 5u, 0xa9ab5ab8ull, 0x0ull);
    c->r[0] = 0xa9ab5au;  /* 00618432 MOV EAX,0xa9ab5a */
    s3_instruction(c, 0x00618437u, 5u, 0x44875ce8ull, 0x0ull);
    {   /* 00618437 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x61843cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0061843cu);
    s3_instruction(c, 0x0061843cu, 1u, 0x51ull, 0x0ull);
    {   /* 0061843c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061843du, 1u, 0x53ull, 0x0ull);
    {   /* 0061843d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061843eu, 1u, 0x56ull, 0x0ull);
    {   /* 0061843e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061843fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0061843f MOV ESI,ECX */
    s3_instruction(c, 0x00618441u, 1u, 0x57ull, 0x0ull);
    {   /* 00618441 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00618442u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00618442 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00618445u, 5u, 0x3c5f39e8ull, 0x0ull);
    {   /* 00618445 CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x61844au);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x0061844au);
    s3_instruction(c, 0x0061844au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0061844a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061844eu, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 0061844e LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x00618451u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00618451 MOV ECX,EAX */
    s3_instruction(c, 0x00618453u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00618453 NEG ECX */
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
    s3_instruction(c, 0x00618455u, 3u, 0x94508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xffffff94u);  /* 00618455 LEA EDX,dword ptr [EAX + -0x6c] */
    s3_instruction(c, 0x00618458u, 2u, 0xc91bull, 0x0ull);
    {   /* 00618458 SBB ECX,ECX */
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
    s3_instruction(c, 0x0061845au, 2u, 0xca23ull, 0x0ull);
    {   /* 0061845a AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061845cu, 6u, 0xbeda340d89ull, 0x0ull);
    wr32(0xbeda34u, (uint32_t)(c->r[1]));  /* 0061845c MOV dword ptr [0xbeda34],ECX */
    s3_instruction(c, 0x00618462u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00618462 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00618465u, 5u, 0x4284fabbull, 0x0ull);
    c->r[3] = 0x4284fau;  /* 00618465 MOV EBX,0x4284fa */
    s3_instruction(c, 0x0061846au, 1u, 0x53ull, 0x0ull);
    {   /* 0061846a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061846bu, 5u, 0x47391dbfull, 0x0ull);
    c->r[7] = 0x47391du;  /* 0061846b MOV EDI,0x47391d */
    s3_instruction(c, 0x00618470u, 1u, 0x57ull, 0x0ull);
    {   /* 00618470 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00618471u, 2u, 0x96aull, 0x0ull);
    {   /* 00618471 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00618473u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00618473 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00618475u, 2u, 0x86aull, 0x0ull);
    {   /* 00618475 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00618477u, 3u, 0x70468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x70u);  /* 00618477 LEA EAX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0061847au, 1u, 0x50ull, 0x0ull);
    {   /* 0061847a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061847bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0061847b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0061847fu, 5u, 0x4495bae8ull, 0x0ull);
    {   /* 0061847f CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x618484u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00618484u);
    s3_instruction(c, 0x00618484u, 1u, 0x53ull, 0x0ull);
    {   /* 00618484 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00618485u, 1u, 0x57ull, 0x0ull);
    {   /* 00618485 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00618486u, 2u, 0x96aull, 0x0ull);
    {   /* 00618486 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00618488u, 2u, 0x86aull, 0x0ull);
    {   /* 00618488 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061848au, 6u, 0xb8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb8u);  /* 0061848a LEA EAX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00618490u, 1u, 0x50ull, 0x0ull);
    {   /* 00618490 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00618491u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00618491 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00618495u, 5u, 0x4495a4e8ull, 0x0ull);
    {   /* 00618495 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x61849au);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0061849au);
    s3_instruction(c, 0x0061849au, 2u, 0xc033ull, 0x0ull);
    {   /* 0061849a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061849cu, 6u, 0x1048689ull, 0x0ull);
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[0]));  /* 0061849c MOV dword ptr [ESI + 0x104],EAX */
    s3_instruction(c, 0x006184a2u, 6u, 0x10c8689ull, 0x0ull);
    wr32((c->r[6] + 0x10cu), (uint32_t)(c->r[0]));  /* 006184a2 MOV dword ptr [ESI + 0x10c],EAX */
    s3_instruction(c, 0x006184a8u, 6u, 0x1108689ull, 0x0ull);
    wr32((c->r[6] + 0x110u), (uint32_t)(c->r[0]));  /* 006184a8 MOV dword ptr [ESI + 0x110],EAX */
    s3_instruction(c, 0x006184aeu, 5u, 0x41456968ull, 0x0ull);
    {   /* 006184ae PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006184b3u, 5u, 0x46341468ull, 0x0ull);
    {   /* 006184b3 PUSH 0x463414 */
        uint32_t v_ = 0x463414u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006184b8u, 2u, 0x96aull, 0x0ull);
    {   /* 006184b8 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006184bau, 2u, 0x46aull, 0x0ull);
    {   /* 006184ba PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006184bcu, 6u, 0x114868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x114u);  /* 006184bc LEA EAX,dword ptr [ESI + 0x114] */
    s3_instruction(c, 0x006184c2u, 1u, 0x50ull, 0x0ull);
    {   /* 006184c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006184c3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006184c3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006184c7u, 5u, 0x449572e8ull, 0x0ull);
    {   /* 006184c7 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x6184ccu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x006184ccu);
    s3_instruction(c, 0x006184ccu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006184cc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006184cfu, 1u, 0x5full, 0x0ull);
    {   /* 006184cf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006184d0u, 6u, 0xaf76f406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf76f4u));  /* 006184d0 MOV dword ptr [ESI],0xaf76f4 */
    s3_instruction(c, 0x006184d6u, 7u, 0xaf76a80446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf76a8u));  /* 006184d6 MOV dword ptr [ESI + 0x4],0xaf76a8 */
    s3_instruction(c, 0x006184ddu, 7u, 0xaf76a40846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf76a4u));  /* 006184dd MOV dword ptr [ESI + 0x8],0xaf76a4 */
    s3_instruction(c, 0x006184e4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006184e4 MOV EAX,ESI */
    s3_instruction(c, 0x006184e6u, 1u, 0x5eull, 0x0ull);
    {   /* 006184e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006184e7u, 1u, 0x5bull, 0x0ull);
    {   /* 006184e7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006184e8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006184e8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006184efu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006184ef LEAVE */
    s3_instruction(c, 0x006184f0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006184f0 RET 0x4 */
}
void fn_00619119(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00619119u, 5u, 0xa9ad8fb8ull, 0x0ull);
    c->r[0] = 0xa9ad8fu;  /* 00619119 MOV EAX,0xa9ad8f */
    s3_instruction(c, 0x0061911eu, 5u, 0x447a75e8ull, 0x0ull);
    {   /* 0061911e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x619123u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00619123u);
    s3_instruction(c, 0x00619123u, 1u, 0x51ull, 0x0ull);
    {   /* 00619123 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00619124u, 1u, 0x56ull, 0x0ull);
    {   /* 00619124 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00619125u, 1u, 0x57ull, 0x0ull);
    {   /* 00619125 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00619126u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00619126 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00619129u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00619129 MOV ESI,ECX */
    s3_instruction(c, 0x0061912bu, 1u, 0x57ull, 0x0ull);
    {   /* 0061912b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061912cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0061912c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0061912fu, 5u, 0xfffff2fee8ull, 0x0ull);
    {   /* 0061912f CALL 0x618432 */
        c->r[4] -= 4; wr32(c->r[4], 0x619134u);
        CALL_FN(00618432);
    }
    s3_verify_return(c, 0x00619134u);
    s3_instruction(c, 0x00619134u, 2u, 0x16aull, 0x0ull);
    {   /* 00619134 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00619136u, 2u, 0xc033ull, 0x0ull);
    {   /* 00619136 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00619138u, 1u, 0x50ull, 0x0ull);
    {   /* 00619138 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00619139u, 1u, 0x50ull, 0x0ull);
    {   /* 00619139 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061913au, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0061913a MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0061913du, 6u, 0xaf777c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf777cu));  /* 0061913d MOV dword ptr [ESI],0xaf777c */
    s3_instruction(c, 0x00619143u, 7u, 0xaf77300446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf7730u));  /* 00619143 MOV dword ptr [ESI + 0x4],0xaf7730 */
    s3_instruction(c, 0x0061914au, 7u, 0xaf772c0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf772cu));  /* 0061914a MOV dword ptr [ESI + 0x8],0xaf772c */
    s3_instruction(c, 0x00619151u, 6u, 0x214878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x214u));  /* 00619151 MOV EAX,dword ptr [EDI + 0x214] */
    s3_instruction(c, 0x00619157u, 6u, 0x258c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x258u);  /* 00619157 IMUL EAX,EAX,0x258 */
    s3_instruction(c, 0x0061915du, 2u, 0xa6aull, 0x0ull);
    {   /* 0061915d PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061915fu, 5u, 0x17968ull, 0x0ull);
    {   /* 0061915f PUSH 0x179 */
        uint32_t v_ = 0x179u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00619164u, 5u, 0xe168ull, 0x0ull);
    {   /* 00619164 PUSH 0xe1 */
        uint32_t v_ = 0xe1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00619169u, 5u, 0xfffff5cbb9ull, 0x0ull);
    c->r[1] = 0xfffff5cbu;  /* 00619169 MOV ECX,0xfffff5cb */
    s3_instruction(c, 0x0061916eu, 2u, 0xc82bull, 0x0ull);
    {   /* 0061916e SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00619170u, 1u, 0x51ull, 0x0ull);
    {   /* 00619170 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00619171u, 2u, 0x6d6aull, 0x0ull);
    {   /* 00619171 PUSH 0x6d */
        uint32_t v_ = 0x6du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00619173u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00619173 MOV ECX,ESI */
    s3_instruction(c, 0x00619175u, 5u, 0x3c5358e8ull, 0x0ull);
    {   /* 00619175 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x61917au);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x0061917au);
    s3_instruction(c, 0x0061917au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0061917a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0061917du, 1u, 0x5full, 0x0ull);
    {   /* 0061917d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0061917eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0061917e MOV EAX,ESI */
    s3_instruction(c, 0x00619180u, 1u, 0x5eull, 0x0ull);
    {   /* 00619180 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00619181u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00619181 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00619188u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00619188 LEAVE */
    s3_instruction(c, 0x00619189u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00619189 RET 0x4 */
}
void fn_00619a66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00619a66u, 5u, 0xa9aedfb8ull, 0x0ull);
    c->r[0] = 0xa9aedfu;  /* 00619a66 MOV EAX,0xa9aedf */
    s3_instruction(c, 0x00619a6bu, 5u, 0x447128e8ull, 0x0ull);
    {   /* 00619a6b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x619a70u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00619a70u);
    s3_instruction(c, 0x00619a70u, 1u, 0x51ull, 0x0ull);
    {   /* 00619a70 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00619a71u, 1u, 0x56ull, 0x0ull);
    {   /* 00619a71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00619a72u, 3u, 0x875ffull, 0x0ull);
    {   /* 00619a72 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00619a75u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00619a75 MOV ESI,ECX */
    s3_instruction(c, 0x00619a77u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00619a77 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00619a7au, 5u, 0xffffe9b3e8ull, 0x0ull);
    {   /* 00619a7a CALL 0x618432 */
        c->r[4] -= 4; wr32(c->r[4], 0x619a7fu);
        CALL_FN(00618432);
    }
    s3_verify_return(c, 0x00619a7fu);
    s3_instruction(c, 0x00619a7fu, 2u, 0x16aull, 0x0ull);
    {   /* 00619a7f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00619a81u, 2u, 0xc033ull, 0x0ull);
    {   /* 00619a81 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00619a83u, 1u, 0x50ull, 0x0ull);
    {   /* 00619a83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00619a84u, 1u, 0x50ull, 0x0ull);
    {   /* 00619a84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00619a85u, 2u, 0xa6aull, 0x0ull);
    {   /* 00619a85 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00619a87u, 5u, 0x1f468ull, 0x0ull);
    {   /* 00619a87 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00619a8cu, 5u, 0x10e68ull, 0x0ull);
    {   /* 00619a8c PUSH 0x10e */
        uint32_t v_ = 0x10eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00619a91u, 5u, 0xfffff12568ull, 0x0ull);
    {   /* 00619a91 PUSH 0xfffff125 */
        uint32_t v_ = 0xfffff125u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00619a96u, 2u, 0x476aull, 0x0ull);
    {   /* 00619a96 PUSH 0x47 */
        uint32_t v_ = 0x47u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00619a98u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00619a98 MOV ECX,ESI */
    s3_instruction(c, 0x00619a9au, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00619a9a MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00619a9du, 6u, 0xaf780406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7804u));  /* 00619a9d MOV dword ptr [ESI],0xaf7804 */
    s3_instruction(c, 0x00619aa3u, 7u, 0xaf77b80446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf77b8u));  /* 00619aa3 MOV dword ptr [ESI + 0x4],0xaf77b8 */
    s3_instruction(c, 0x00619aaau, 7u, 0xaf77b40846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf77b4u));  /* 00619aaa MOV dword ptr [ESI + 0x8],0xaf77b4 */
    s3_instruction(c, 0x00619ab1u, 5u, 0x3c4a1ce8ull, 0x0ull);
    {   /* 00619ab1 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x619ab6u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00619ab6u);
    s3_instruction(c, 0x00619ab6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00619ab6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00619ab9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00619ab9 MOV EAX,ESI */
    s3_instruction(c, 0x00619abbu, 1u, 0x5eull, 0x0ull);
    {   /* 00619abb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00619abcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00619abc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00619ac3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00619ac3 LEAVE */
    s3_instruction(c, 0x00619ac4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00619ac4 RET 0x4 */
}
void fn_0061cf54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061cf54u, 5u, 0xa9b0a2b8ull, 0x0ull);
    c->r[0] = 0xa9b0a2u;  /* 0061cf54 MOV EAX,0xa9b0a2 */
    s3_instruction(c, 0x0061cf59u, 5u, 0x443c3ae8ull, 0x0ull);
    {   /* 0061cf59 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x61cf5eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0061cf5eu);
    s3_instruction(c, 0x0061cf5eu, 3u, 0xcec83ull, 0x0ull);
    {   /* 0061cf5e SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x0061cf61u, 5u, 0x11c68ull, 0x0ull);
    {   /* 0061cf61 PUSH 0x11c */
        uint32_t v_ = 0x11cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061cf66u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0061cf66 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0061cf6bu, 5u, 0xffde60f5e8ull, 0x0ull);
    {   /* 0061cf6b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x61cf70u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0061cf70u);
    TAIL_FN(0061cf70); return;
}
void fn_0061cf70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061cf70u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061cf70 MOV ECX,EAX */
    s3_instruction(c, 0x0061cf72u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0061cf72 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0061cf75u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0061cf75 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061cf79u, 2u, 0xc985ull, 0x0ull);
    {   /* 0061cf79 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061cf7bu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061cf84; }  /* 0061cf7b JE 0x61cf84 */
    s3_instruction(c, 0x0061cf7du, 5u, 0x9be8ull, 0x0ull);
    {   /* 0061cf7d CALL 0x61d01d */
        c->r[4] -= 4; wr32(c->r[4], 0x61cf82u);
        CALL_FN(0061d01d);
    }
    s3_verify_return(c, 0x0061cf82u);
    s3_instruction(c, 0x0061cf82u, 2u, 0x2ebull, 0x0ull);
    goto L_0061cf86;  /* 0061cf82 JMP 0x61cf86 */
L_0061cf84: ;
    s3_instruction(c, 0x0061cf84u, 2u, 0xc033ull, 0x0ull);
    {   /* 0061cf84 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061cf86: ;
    s3_instruction(c, 0x0061cf86u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0061cf86 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061cf8au, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0061cf8a LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0061cf8du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0061cf8d NEG EAX */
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
    s3_instruction(c, 0x0061cf8fu, 2u, 0xc01bull, 0x0ull);
    {   /* 0061cf8f SBB EAX,EAX */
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
    s3_instruction(c, 0x0061cf91u, 2u, 0xc123ull, 0x0ull);
    {   /* 0061cf91 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061cf93u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061cf93 MOV ECX,EAX */
    s3_instruction(c, 0x0061cf95u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0061cf95 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x0061cf98u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0061cf98 NEG ECX */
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
    s3_instruction(c, 0x0061cf9au, 2u, 0xc91bull, 0x0ull);
    {   /* 0061cf9a SBB ECX,ECX */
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
    s3_instruction(c, 0x0061cf9cu, 2u, 0xc823ull, 0x0ull);
    {   /* 0061cf9c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061cf9eu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0061cf9e MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0061cfa1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0061cfa1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0061cfa4u, 5u, 0x166de8ull, 0x0ull);
    {   /* 0061cfa4 CALL 0x61e616 */
        c->r[4] -= 4; wr32(c->r[4], 0x61cfa9u);
        CALL_FN(0061e616);
    }
    s3_verify_return(c, 0x0061cfa9u);
    s3_instruction(c, 0x0061cfa9u, 3u, 0x875ffull, 0x0ull);
    {   /* 0061cfa9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061cfacu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0061cfac MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061cfafu, 2u, 0x26aull, 0x0ull);
    {   /* 0061cfaf PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061cfb1u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0061cfb1 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0061cfb8u, 5u, 0xb40e8ull, 0x0ull);
    {   /* 0061cfb8 CALL 0x61dafd */
        c->r[4] -= 4; wr32(c->r[4], 0x61cfbdu);
        CALL_FN(0061dafd);
    }
    s3_verify_return(c, 0x0061cfbdu);
    s3_instruction(c, 0x0061cfbdu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0061cfbd LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061cfc0u, 5u, 0xbee68ull, 0x0ull);
    {   /* 0061cfc0 PUSH 0xbee */
        uint32_t v_ = 0xbeeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061cfc5u, 1u, 0x50ull, 0x0ull);
    {   /* 0061cfc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061cfc6u, 5u, 0x18183ae8ull, 0x0ull);
    {   /* 0061cfc6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x61cfcbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0061cfcbu);
    s3_instruction(c, 0x0061cfcbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061cfcb MOV ECX,EAX */
    s3_instruction(c, 0x0061cfcdu, 5u, 0xffde92a4e8ull, 0x0ull);
    {   /* 0061cfcd CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x61cfd2u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0061cfd2u);
    s3_instruction(c, 0x0061cfd2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0061cfd2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0061cfd4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0061cfd4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061cfd7u, 2u, 0x6aull, 0x0ull);
    {   /* 0061cfd7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061cfd9u, 2u, 0x16aull, 0x0ull);
    {   /* 0061cfd9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061cfdbu, 2u, 0xa6aull, 0x0ull);
    {   /* 0061cfdb PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061cfddu, 1u, 0x50ull, 0x0ull);
    {   /* 0061cfdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061cfdeu, 5u, 0xdb68ull, 0x0ull);
    {   /* 0061cfde PUSH 0xdb */
        uint32_t v_ = 0xdbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061cfe3u, 5u, 0x16a68ull, 0x0ull);
    {   /* 0061cfe3 PUSH 0x16a */
        uint32_t v_ = 0x16au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061cfe8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0061cfe8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0061cfecu, 5u, 0xfff029bce8ull, 0x0ull);
    {   /* 0061cfec CALL 0x51f9ad */
        c->r[4] -= 4; wr32(c->r[4], 0x61cff1u);
        recomp_call(c, 0x51f9adu);
    }
    s3_verify_return(c, 0x0061cff1u);
    s3_instruction(c, 0x0061cff1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0061cff1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061cff4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0061cff4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0061cff8u, 5u, 0xffde5661e8ull, 0x0ull);
    {   /* 0061cff8 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x61cffdu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0061cffdu);
    s3_instruction(c, 0x0061cffdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0061cffd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061d000u, 5u, 0xa6ae8ull, 0x0ull);
    {   /* 0061d000 CALL 0x61da6f */
        c->r[4] -= 4; wr32(c->r[4], 0x61d005u);
        CALL_FN(0061da6f);
    }
    s3_verify_return(c, 0x0061d005u);
    s3_instruction(c, 0x0061d005u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0061d005 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d009u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0061d009 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0061d00cu, 5u, 0x1622e8ull, 0x0ull);
    {   /* 0061d00c CALL 0x61e633 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d011u);
        recomp_call(c, 0x61e633u);
    }
    s3_verify_return(c, 0x0061d011u);
    s3_instruction(c, 0x0061d011u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0061d011 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0061d014u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0061d014 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0061d01bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0061d01b LEAVE */
    s3_instruction(c, 0x0061d01cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061d01c RET */
}
void fn_0061d01d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061d01du, 1u, 0x56ull, 0x0ull);
    {   /* 0061d01d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d01eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0061d01e MOV ESI,ECX */
    s3_instruction(c, 0x0061d020u, 5u, 0xfff02862e8ull, 0x0ull);
    {   /* 0061d020 CALL 0x51f887 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d025u);
        recomp_call(c, 0x51f887u);
    }
    s3_verify_return(c, 0x0061d025u);
    s3_instruction(c, 0x0061d025u, 2u, 0xc033ull, 0x0ull);
    {   /* 0061d025 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d027u, 6u, 0xe48689ull, 0x0ull);
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[0]));  /* 0061d027 MOV dword ptr [ESI + 0xe4],EAX */
    s3_instruction(c, 0x0061d02du, 6u, 0xec8689ull, 0x0ull);
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[0]));  /* 0061d02d MOV dword ptr [ESI + 0xec],EAX */
    s3_instruction(c, 0x0061d033u, 6u, 0xf48689ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[0]));  /* 0061d033 MOV dword ptr [ESI + 0xf4],EAX */
    s3_instruction(c, 0x0061d039u, 6u, 0xfc8689ull, 0x0ull);
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[0]));  /* 0061d039 MOV dword ptr [ESI + 0xfc],EAX */
    s3_instruction(c, 0x0061d03fu, 6u, 0x1048689ull, 0x0ull);
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[0]));  /* 0061d03f MOV dword ptr [ESI + 0x104],EAX */
    s3_instruction(c, 0x0061d045u, 6u, 0x10c8689ull, 0x0ull);
    wr32((c->r[6] + 0x10cu), (uint32_t)(c->r[0]));  /* 0061d045 MOV dword ptr [ESI + 0x10c],EAX */
    s3_instruction(c, 0x0061d04bu, 6u, 0x1148689ull, 0x0ull);
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[0]));  /* 0061d04b MOV dword ptr [ESI + 0x114],EAX */
    s3_instruction(c, 0x0061d051u, 6u, 0x1188689ull, 0x0ull);
    wr32((c->r[6] + 0x118u), (uint32_t)(c->r[0]));  /* 0061d051 MOV dword ptr [ESI + 0x118],EAX */
    s3_instruction(c, 0x0061d057u, 6u, 0xd88689ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[0]));  /* 0061d057 MOV dword ptr [ESI + 0xd8],EAX */
    s3_instruction(c, 0x0061d05du, 6u, 0xaf789806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7898u));  /* 0061d05d MOV dword ptr [ESI],0xaf7898 */
    s3_instruction(c, 0x0061d063u, 7u, 0xaf784c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf784cu));  /* 0061d063 MOV dword ptr [ESI + 0x4],0xaf784c */
    s3_instruction(c, 0x0061d06au, 7u, 0xaf78480846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf7848u));  /* 0061d06a MOV dword ptr [ESI + 0x8],0xaf7848 */
    s3_instruction(c, 0x0061d071u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0061d071 MOV EAX,ESI */
    s3_instruction(c, 0x0061d073u, 1u, 0x5eull, 0x0ull);
    {   /* 0061d073 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061d074u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061d074 RET */
}
void fn_0061d15b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061d15bu, 5u, 0xa9b142b8ull, 0x0ull);
    c->r[0] = 0xa9b142u;  /* 0061d15b MOV EAX,0xa9b142 */
    s3_instruction(c, 0x0061d160u, 5u, 0x443a33e8ull, 0x0ull);
    {   /* 0061d160 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d165u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0061d165u);
    s3_instruction(c, 0x0061d165u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0061d165 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x0061d168u, 5u, 0x11c68ull, 0x0ull);
    {   /* 0061d168 PUSH 0x11c */
        uint32_t v_ = 0x11cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d16du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0061d16d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0061d172u, 5u, 0xffde5eeee8ull, 0x0ull);
    {   /* 0061d172 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d177u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0061d177u);
    TAIL_FN(0061d177); return;
}
void fn_0061d177(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061d177u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0061d177 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0061d17au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0061d17a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d17eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0061d17e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d180u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d18b; }  /* 0061d180 JE 0x61d18b */
    s3_instruction(c, 0x0061d182u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061d182 MOV ECX,EAX */
    s3_instruction(c, 0x0061d184u, 5u, 0xfffffe94e8ull, 0x0ull);
    {   /* 0061d184 CALL 0x61d01d */
        c->r[4] -= 4; wr32(c->r[4], 0x61d189u);
        CALL_FN(0061d01d);
    }
    s3_verify_return(c, 0x0061d189u);
    s3_instruction(c, 0x0061d189u, 2u, 0x2ebull, 0x0ull);
    goto L_0061d18d;  /* 0061d189 JMP 0x61d18d */
L_0061d18b: ;
    s3_instruction(c, 0x0061d18bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0061d18b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061d18d: ;
    s3_instruction(c, 0x0061d18du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0061d18d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d191u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0061d191 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0061d194u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0061d194 NEG EAX */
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
    s3_instruction(c, 0x0061d196u, 2u, 0xc01bull, 0x0ull);
    {   /* 0061d196 SBB EAX,EAX */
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
    s3_instruction(c, 0x0061d198u, 2u, 0xc123ull, 0x0ull);
    {   /* 0061d198 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d19au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061d19a MOV ECX,EAX */
    s3_instruction(c, 0x0061d19cu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0061d19c ADD EAX,-0x8 */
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
    s3_instruction(c, 0x0061d19fu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0061d19f NEG ECX */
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
    s3_instruction(c, 0x0061d1a1u, 2u, 0xc91bull, 0x0ull);
    {   /* 0061d1a1 SBB ECX,ECX */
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
    s3_instruction(c, 0x0061d1a3u, 2u, 0xc823ull, 0x0ull);
    {   /* 0061d1a3 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d1a5u, 1u, 0x53ull, 0x0ull);
    {   /* 0061d1a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d1a6u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0061d1a6 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0061d1a9u, 1u, 0x56ull, 0x0ull);
    {   /* 0061d1a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d1aau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0061d1aa LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0061d1adu, 5u, 0x1464e8ull, 0x0ull);
    {   /* 0061d1ad CALL 0x61e616 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d1b2u);
        CALL_FN(0061e616);
    }
    s3_verify_return(c, 0x0061d1b2u);
    s3_instruction(c, 0x0061d1b2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0061d1b2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061d1b5u, 2u, 0xc985ull, 0x0ull);
    {   /* 0061d1b5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d1b7u, 2u, 0x16aull, 0x0ull);
    {   /* 0061d1b7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d1b9u, 1u, 0x5bull, 0x0ull);
    {   /* 0061d1b9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0061d1bau, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0061d1ba MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0061d1bdu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d1d5; }  /* 0061d1bd JE 0x61d1d5 */
    s3_instruction(c, 0x0061d1bfu, 4u, 0x47983ull, 0x0ull);
    {   /* 0061d1bf CMP dword ptr [ECX + 0x4],0x0 */
        uint32_t ad_ = (c->r[1] + 0x4u);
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
    s3_instruction(c, 0x0061d1c3u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d1cd; }  /* 0061d1c3 JE 0x61d1cd */
    s3_instruction(c, 0x0061d1c5u, 2u, 0x36aull, 0x0ull);
    {   /* 0061d1c5 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d1c7u, 1u, 0x5eull, 0x0ull);
    {   /* 0061d1c7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061d1c8u, 5u, 0x12be9ull, 0x0ull);
    TAIL_FN(0061d2f8); return;  /* 0061d1c8 JMP 0x61d2f8 */
L_0061d1cd: ;
    s3_instruction(c, 0x0061d1cdu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0061d1cd PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d1d0u, 5u, 0xfffe0696e8ull, 0x0ull);
    {   /* 0061d1d0 CALL 0x5fd86b */
        c->r[4] -= 4; wr32(c->r[4], 0x61d1d5u);
        recomp_call(c, 0x5fd86bu);
    }
    s3_verify_return(c, 0x0061d1d5u);
L_0061d1d5: ;
    s3_instruction(c, 0x0061d1d5u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0061d1d5 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d1d8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0061d1d8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061d1dbu, 2u, 0x36aull, 0x0ull);
    {   /* 0061d1db PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d1ddu, 5u, 0x91be8ull, 0x0ull);
    {   /* 0061d1dd CALL 0x61dafd */
        c->r[4] -= 4; wr32(c->r[4], 0x61d1e2u);
        CALL_FN(0061dafd);
    }
    s3_verify_return(c, 0x0061d1e2u);
    s3_instruction(c, 0x0061d1e2u, 4u, 0x40c7d83ull, 0x0ull);
    {   /* 0061d1e2 CMP dword ptr [EBP + 0xc],0x4 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d1e6u, 2u, 0x3b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061d223; }  /* 0061d1e6 JNE 0x61d223 */
    s3_instruction(c, 0x0061d1e8u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0061d1e8 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0061d1ebu, 5u, 0xbf068ull, 0x0ull);
    {   /* 0061d1eb PUSH 0xbf0 */
        uint32_t v_ = 0xbf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d1f0u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d1f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d1f1u, 5u, 0x18160fe8ull, 0x0ull);
    {   /* 0061d1f1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d1f6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0061d1f6u);
    s3_instruction(c, 0x0061d1f6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061d1f6 MOV ECX,EAX */
    s3_instruction(c, 0x0061d1f8u, 5u, 0xffde9079e8ull, 0x0ull);
    {   /* 0061d1f8 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d1fdu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0061d1fdu);
    s3_instruction(c, 0x0061d1fdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0061d1fd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0061d1ffu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0061d1ff MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061d202u, 2u, 0x6aull, 0x0ull);
    {   /* 0061d202 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d204u, 1u, 0x53ull, 0x0ull);
    {   /* 0061d204 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d205u, 2u, 0xa6aull, 0x0ull);
    {   /* 0061d205 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d207u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d207 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d208u, 5u, 0xdb68ull, 0x0ull);
    {   /* 0061d208 PUSH 0xdb */
        uint32_t v_ = 0xdbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d20du, 5u, 0x16a68ull, 0x0ull);
    {   /* 0061d20d PUSH 0x16a */
        uint32_t v_ = 0x16au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d212u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0061d212 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0061d216u, 5u, 0xfff02792e8ull, 0x0ull);
    {   /* 0061d216 CALL 0x51f9ad */
        c->r[4] -= 4; wr32(c->r[4], 0x61d21bu);
        recomp_call(c, 0x51f9adu);
    }
    s3_verify_return(c, 0x0061d21bu);
    s3_instruction(c, 0x0061d21bu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0061d21b MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0061d21eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0061d21e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0061d221u, 2u, 0x39ebull, 0x0ull);
    TAIL_FN(0061d25c); return;  /* 0061d221 JMP 0x61d25c */
L_0061d223: ;
    s3_instruction(c, 0x0061d223u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0061d223 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0061d226u, 5u, 0xbef68ull, 0x0ull);
    {   /* 0061d226 PUSH 0xbef */
        uint32_t v_ = 0xbefu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d22bu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d22b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d22cu, 5u, 0x1815d4e8ull, 0x0ull);
    {   /* 0061d22c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d231u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0061d231u);
    s3_instruction(c, 0x0061d231u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061d231 MOV ECX,EAX */
    TAIL_FN(0061d233); return;
}
static void body_0061d233(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x61d25cu: goto L_0061d25c;
    default: break;
    }
    s3_instruction(c, 0x0061d233u, 5u, 0xffde903ee8ull, 0x0ull);
    {   /* 0061d233 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d238u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0061d238u);
    s3_instruction(c, 0x0061d238u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0061d238 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0061d23au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0061d23a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061d23du, 2u, 0x6aull, 0x0ull);
    {   /* 0061d23d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d23fu, 1u, 0x53ull, 0x0ull);
    {   /* 0061d23f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d240u, 2u, 0xa6aull, 0x0ull);
    {   /* 0061d240 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d242u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d242 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d243u, 5u, 0xdb68ull, 0x0ull);
    {   /* 0061d243 PUSH 0xdb */
        uint32_t v_ = 0xdbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d248u, 5u, 0x16a68ull, 0x0ull);
    {   /* 0061d248 PUSH 0x16a */
        uint32_t v_ = 0x16au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d24du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0061d24d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0061d251u, 5u, 0xfff02757e8ull, 0x0ull);
    {   /* 0061d251 CALL 0x51f9ad */
        c->r[4] -= 4; wr32(c->r[4], 0x61d256u);
        recomp_call(c, 0x51f9adu);
    }
    s3_verify_return(c, 0x0061d256u);
    s3_instruction(c, 0x0061d256u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0061d256 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0061d259u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0061d259 MOV byte ptr [EBP + -0x4],BL */
L_0061d25c: ;
    s3_instruction(c, 0x0061d25cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0061d25c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d25eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d26a; }  /* 0061d25e JE 0x61d26a */
    s3_instruction(c, 0x0061d260u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0061d260 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0061d263u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d263 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d264u, 5u, 0xffde613ee8ull, 0x0ull);
    {   /* 0061d264 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d269u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0061d269u);
    s3_instruction(c, 0x0061d269u, 1u, 0x59ull, 0x0ull);
    {   /* 0061d269 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0061d26a: ;
    s3_instruction(c, 0x0061d26au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0061d26a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061d26du, 5u, 0x7fde8ull, 0x0ull);
    {   /* 0061d26d CALL 0x61da6f */
        c->r[4] -= 4; wr32(c->r[4], 0x61d272u);
        CALL_FN(0061da6f);
    }
    s3_verify_return(c, 0x0061d272u);
    s3_instruction(c, 0x0061d272u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0061d272 MOV ESI,EAX */
    s3_instruction(c, 0x0061d274u, 2u, 0xf33bull, 0x0ull);
    {   /* 0061d274 CMP ESI,EBX */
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
    s3_instruction(c, 0x0061d276u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d27f; }  /* 0061d276 JE 0x61d27f */
    s3_instruction(c, 0x0061d278u, 3u, 0x2fe83ull, 0x0ull);
    {   /* 0061d278 CMP ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d27bu, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d27f; }  /* 0061d27b JE 0x61d27f */
    s3_instruction(c, 0x0061d27du, 2u, 0xf633ull, 0x0ull);
    {   /* 0061d27d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061d27f: ;
    s3_instruction(c, 0x0061d27fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0061d27f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061d282u, 6u, 0x104888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x104u));  /* 0061d282 MOV ECX,dword ptr [EAX + 0x104] */
    s3_instruction(c, 0x0061d288u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0061d288 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0061d28bu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d28b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d28cu, 5u, 0xffe540c2e8ull, 0x0ull);
    {   /* 0061d28c CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d291u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x0061d291u);
    s3_instruction(c, 0x0061d291u, 2u, 0x30ffull, 0x0ull);
    {   /* 0061d291 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d293u, 5u, 0x4440b2e8ull, 0x0ull);
    {   /* 0061d293 CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x61d298u);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x0061d298u);
    s3_instruction(c, 0x0061d298u, 1u, 0x59ull, 0x0ull);
    {   /* 0061d298 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061d299u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0061d299 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0061d29cu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0061d29c MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0061d29eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0061d29e LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0061d2a1u, 5u, 0xffde9039e8ull, 0x0ull);
    {   /* 0061d2a1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x61d2a6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0061d2a6u);
    s3_instruction(c, 0x0061d2a6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0061d2a6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061d2a9u, 6u, 0x104888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x104u));  /* 0061d2a9 MOV ECX,dword ptr [EAX + 0x104] */
    s3_instruction(c, 0x0061d2afu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0061d2af LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0061d2b2u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d2b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d2b3u, 5u, 0xffe5409be8ull, 0x0ull);
    {   /* 0061d2b3 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d2b8u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x0061d2b8u);
    s3_instruction(c, 0x0061d2b8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0061d2b8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0061d2bau, 2u, 0xc085ull, 0x0ull);
    {   /* 0061d2ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d2bcu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d2c3; }  /* 0061d2bc JE 0x61d2c3 */
    s3_instruction(c, 0x0061d2beu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0061d2be MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0061d2c1u, 2u, 0x2ebull, 0x0ull);
    goto L_0061d2c5;  /* 0061d2c1 JMP 0x61d2c5 */
L_0061d2c3: ;
    s3_instruction(c, 0x0061d2c3u, 2u, 0xc033ull, 0x0ull);
    {   /* 0061d2c3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061d2c5: ;
    s3_instruction(c, 0x0061d2c5u, 3u, 0x4f883ull, 0x0ull);
    {   /* 0061d2c5 CMP EAX,0x4 */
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
    s3_instruction(c, 0x0061d2c8u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d2d3; }  /* 0061d2c8 JE 0x61d2d3 */
    s3_instruction(c, 0x0061d2cau, 2u, 0xf685ull, 0x0ull);
    {   /* 0061d2ca TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d2ccu, 3u, 0xc09f0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 0061d2cc SETG AL */
    s3_instruction(c, 0x0061d2cfu, 2u, 0xc084ull, 0x0ull);
    {   /* 0061d2cf TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d2d1u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061d2d5; }  /* 0061d2d1 JNE 0x61d2d5 */
L_0061d2d3: ;
    s3_instruction(c, 0x0061d2d3u, 2u, 0xdb32ull, 0x0ull);
    {   /* 0061d2d3 XOR BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061d2d5: ;
    s3_instruction(c, 0x0061d2d5u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0061d2d5 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0061d2d8u, 5u, 0xffde9002e8ull, 0x0ull);
    {   /* 0061d2d8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x61d2ddu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0061d2ddu);
    s3_instruction(c, 0x0061d2ddu, 2u, 0xdb84ull, 0x0ull);
    {   /* 0061d2dd TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d2dfu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d2e4; }  /* 0061d2df JE 0x61d2e4 */
    s3_instruction(c, 0x0061d2e1u, 2u, 0xfd6aull, 0x0ull);
    {   /* 0061d2e1 PUSH -0x3 */
        uint32_t v_ = 0xfffffffdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d2e3u, 1u, 0x5eull, 0x0ull);
    {   /* 0061d2e3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0061d2e4: ;
    s3_instruction(c, 0x0061d2e4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0061d2e4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061d2e7u, 2u, 0xc985ull, 0x0ull);
    {   /* 0061d2e7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d2e9u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0061d2f8); return; }  /* 0061d2e9 JE 0x61d2f8 */
    s3_instruction(c, 0x0061d2ebu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0061d2eb MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0061d2eeu, 3u, 0xec453bull, 0x0ull);
    {   /* 0061d2ee CMP EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d2f1u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(0061d2f8); return; }  /* 0061d2f1 JNE 0x61d2f8 */
    TAIL_FN2(0061d2f3); return;
}
void fn_0061d233(X86 *RECOMP_CTX c) { body_0061d233(c, 0u); }
void fn_0061d25c(X86 *RECOMP_CTX c) { body_0061d233(c, 0x61d25cu); }
static void body_0061d2f3(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x61d2f8u: goto L_0061d2f8;
    default: break;
    }
    s3_instruction(c, 0x0061d2f3u, 5u, 0xffe0b617e8ull, 0x0ull);
    {   /* 0061d2f3 CALL 0x42890f */
        c->r[4] -= 4; wr32(c->r[4], 0x61d2f8u);
        recomp_call(c, 0x42890fu);
    }
    s3_verify_return(c, 0x0061d2f8u);
L_0061d2f8: ;
    s3_instruction(c, 0x0061d2f8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0061d2f8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d2fcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0061d2fc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0061d2ffu, 5u, 0x132fe8ull, 0x0ull);
    {   /* 0061d2ff CALL 0x61e633 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d304u);
        recomp_call(c, 0x61e633u);
    }
    s3_verify_return(c, 0x0061d304u);
    s3_instruction(c, 0x0061d304u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0061d304 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0061d307u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0061d307 MOV EAX,ESI */
    s3_instruction(c, 0x0061d309u, 1u, 0x5eull, 0x0ull);
    {   /* 0061d309 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061d30au, 1u, 0x5bull, 0x0ull);
    {   /* 0061d30a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0061d30bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0061d30b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0061d312u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0061d312 LEAVE */
    s3_instruction(c, 0x0061d313u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061d313 RET */
}
void fn_0061d2f3(X86 *RECOMP_CTX c) { body_0061d2f3(c, 0u); }
void fn_0061d2f8(X86 *RECOMP_CTX c) { body_0061d2f3(c, 0x61d2f8u); }
void fn_0061d314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061d314u, 1u, 0x56ull, 0x0ull);
    {   /* 0061d314 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d315u, 1u, 0x57ull, 0x0ull);
    {   /* 0061d315 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d316u, 2u, 0xc033ull, 0x0ull);
    {   /* 0061d316 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d318u, 3u, 0xffcf83ull, 0x0ull);
    {   /* 0061d318 OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061d31b: ;
    s3_instruction(c, 0x0061d31bu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d31b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d31cu, 4u, 0x102474ffull, 0x0ull);
    {   /* 0061d31c PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d320u, 5u, 0x1b1e8ull, 0x0ull);
    {   /* 0061d320 CALL 0x61d4d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d325u);
        CALL_FN(0061d4d6);
    }
    s3_verify_return(c, 0x0061d325u);
    s3_instruction(c, 0x0061d325u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0061d325 MOV ESI,EAX */
    s3_instruction(c, 0x0061d327u, 2u, 0xf73bull, 0x0ull);
    {   /* 0061d327 CMP ESI,EDI */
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
    s3_instruction(c, 0x0061d329u, 1u, 0x59ull, 0x0ull);
    {   /* 0061d329 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061d32au, 1u, 0x59ull, 0x0ull);
    {   /* 0061d32a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061d32bu, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d362; }  /* 0061d32b JE 0x61d362 */
    s3_instruction(c, 0x0061d32du, 3u, 0xfdfe83ull, 0x0ull);
    {   /* 0061d32d CMP ESI,-0x3 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d330u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061d337; }  /* 0061d330 JNE 0x61d337 */
    s3_instruction(c, 0x0061d332u, 2u, 0x16aull, 0x0ull);
    {   /* 0061d332 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0061d334: ;
    s3_instruction(c, 0x0061d334u, 1u, 0x58ull, 0x0ull);
    {   /* 0061d334 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0061d335u, 2u, 0xe4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0061d31b;  /* 0061d335 JMP 0x61d31b */
L_0061d337: ;
    s3_instruction(c, 0x0061d337u, 3u, 0xfefe83ull, 0x0ull);
    {   /* 0061d337 CMP ESI,-0x2 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d33au, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061d340; }  /* 0061d33a JNE 0x61d340 */
L_0061d33c: ;
    s3_instruction(c, 0x0061d33cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0061d33c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d33eu, 2u, 0xdbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0061d31b;  /* 0061d33e JMP 0x61d31b */
L_0061d340: ;
    s3_instruction(c, 0x0061d340u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0061d340 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d344u, 5u, 0x1ee8ull, 0x0ull);
    {   /* 0061d344 CALL 0x61d367 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d349u);
        CALL_FN(0061d367);
    }
    s3_verify_return(c, 0x0061d349u);
    s3_instruction(c, 0x0061d349u, 2u, 0xc73bull, 0x0ull);
    {   /* 0061d349 CMP EAX,EDI */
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
    s3_instruction(c, 0x0061d34bu, 1u, 0x59ull, 0x0ull);
    {   /* 0061d34b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061d34cu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d362; }  /* 0061d34c JE 0x61d362 */
    s3_instruction(c, 0x0061d34eu, 3u, 0xfdf883ull, 0x0ull);
    {   /* 0061d34e CMP EAX,-0x3 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d351u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d35c; }  /* 0061d351 JE 0x61d35c */
    s3_instruction(c, 0x0061d353u, 3u, 0xfef883ull, 0x0ull);
    {   /* 0061d353 CMP EAX,-0x2 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d356u, 2u, 0xe474ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0061d33c; }  /* 0061d356 JE 0x61d33c */
    s3_instruction(c, 0x0061d358u, 2u, 0xf03bull, 0x0ull);
    {   /* 0061d358 CMP ESI,EAX */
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
    s3_instruction(c, 0x0061d35au, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d360; }  /* 0061d35a JE 0x61d360 */
L_0061d35c: ;
    s3_instruction(c, 0x0061d35cu, 2u, 0x36aull, 0x0ull);
    {   /* 0061d35c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d35eu, 2u, 0xd4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0061d334;  /* 0061d35e JMP 0x61d334 */
L_0061d360: ;
    s3_instruction(c, 0x0061d360u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 0061d360 MOV EDI,ESI */
L_0061d362: ;
    s3_instruction(c, 0x0061d362u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0061d362 MOV EAX,EDI */
    s3_instruction(c, 0x0061d364u, 1u, 0x5full, 0x0ull);
    {   /* 0061d364 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0061d365u, 1u, 0x5eull, 0x0ull);
    {   /* 0061d365 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061d366u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061d366 RET */
}
void fn_0061d367(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061d367u, 5u, 0xa9b166b8ull, 0x0ull);
    c->r[0] = 0xa9b166u;  /* 0061d367 MOV EAX,0xa9b166 */
    s3_instruction(c, 0x0061d36cu, 5u, 0x443827e8ull, 0x0ull);
    {   /* 0061d36c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d371u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0061d371u);
    s3_instruction(c, 0x0061d371u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0061d371 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0061d374u, 4u, 0xf06583ull, 0x0ull);
    {   /* 0061d374 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d378u, 5u, 0x11c68ull, 0x0ull);
    {   /* 0061d378 PUSH 0x11c */
        uint32_t v_ = 0x11cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d37du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0061d37d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0061d382u, 5u, 0xffde5cdee8ull, 0x0ull);
    {   /* 0061d382 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d387u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0061d387u);
    TAIL_FN(0061d387); return;
}
void fn_0061d387(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061d387u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0061d387 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0061d38au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0061d38a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d38eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0061d38e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d390u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d39b; }  /* 0061d390 JE 0x61d39b */
    s3_instruction(c, 0x0061d392u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061d392 MOV ECX,EAX */
    s3_instruction(c, 0x0061d394u, 5u, 0xfffffc84e8ull, 0x0ull);
    {   /* 0061d394 CALL 0x61d01d */
        c->r[4] -= 4; wr32(c->r[4], 0x61d399u);
        CALL_FN(0061d01d);
    }
    s3_verify_return(c, 0x0061d399u);
    s3_instruction(c, 0x0061d399u, 2u, 0x2ebull, 0x0ull);
    goto L_0061d39d;  /* 0061d399 JMP 0x61d39d */
L_0061d39b: ;
    s3_instruction(c, 0x0061d39bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0061d39b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061d39d: ;
    s3_instruction(c, 0x0061d39du, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0061d39d LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0061d3a0u, 1u, 0x53ull, 0x0ull);
    {   /* 0061d3a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d3a1u, 1u, 0x56ull, 0x0ull);
    {   /* 0061d3a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d3a2u, 3u, 0xffce83ull, 0x0ull);
    {   /* 0061d3a2 OR ESI,0xffffffff */
        uint32_t r_ = (c->r[6] | 0xffffffffu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d3a5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0061d3a5 NEG EAX */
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
    s3_instruction(c, 0x0061d3a7u, 2u, 0xc01bull, 0x0ull);
    {   /* 0061d3a7 SBB EAX,EAX */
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
    s3_instruction(c, 0x0061d3a9u, 2u, 0xc123ull, 0x0ull);
    {   /* 0061d3a9 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d3abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061d3ab MOV ECX,EAX */
    s3_instruction(c, 0x0061d3adu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0061d3ad ADD EAX,-0x8 */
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
    s3_instruction(c, 0x0061d3b0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0061d3b0 NEG ECX */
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
    s3_instruction(c, 0x0061d3b2u, 2u, 0xc91bull, 0x0ull);
    {   /* 0061d3b2 SBB ECX,ECX */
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
    s3_instruction(c, 0x0061d3b4u, 2u, 0xc823ull, 0x0ull);
    {   /* 0061d3b4 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d3b6u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0061d3b6 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x0061d3b9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0061d3b9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0061d3bcu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0061d3bc MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0061d3bfu, 5u, 0x1252e8ull, 0x0ull);
    {   /* 0061d3bf CALL 0x61e616 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d3c4u);
        CALL_FN(0061e616);
    }
    s3_verify_return(c, 0x0061d3c4u);
    s3_instruction(c, 0x0061d3c4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0061d3c4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061d3c7u, 2u, 0xc985ull, 0x0ull);
    {   /* 0061d3c7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d3c9u, 2u, 0x16aull, 0x0ull);
    {   /* 0061d3c9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d3cbu, 1u, 0x5bull, 0x0ull);
    {   /* 0061d3cb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0061d3ccu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0061d3cc MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0061d3cfu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d3e7; }  /* 0061d3cf JE 0x61d3e7 */
    s3_instruction(c, 0x0061d3d1u, 4u, 0x47983ull, 0x0ull);
    {   /* 0061d3d1 CMP dword ptr [ECX + 0x4],0x0 */
        uint32_t ad_ = (c->r[1] + 0x4u);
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
    s3_instruction(c, 0x0061d3d5u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d3df; }  /* 0061d3d5 JE 0x61d3df */
    s3_instruction(c, 0x0061d3d7u, 2u, 0x36aull, 0x0ull);
    {   /* 0061d3d7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d3d9u, 1u, 0x5eull, 0x0ull);
    {   /* 0061d3d9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061d3dau, 5u, 0xdbe9ull, 0x0ull);
    TAIL_FN(0061d4ba); return;  /* 0061d3da JMP 0x61d4ba */
L_0061d3df: ;
    s3_instruction(c, 0x0061d3dfu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0061d3df PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d3e2u, 5u, 0xfffe0484e8ull, 0x0ull);
    {   /* 0061d3e2 CALL 0x5fd86b */
        c->r[4] -= 4; wr32(c->r[4], 0x61d3e7u);
        recomp_call(c, 0x5fd86bu);
    }
    s3_verify_return(c, 0x0061d3e7u);
L_0061d3e7: ;
    s3_instruction(c, 0x0061d3e7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0061d3e7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0061d3eau, 2u, 0x26aull, 0x0ull);
    {   /* 0061d3ea PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d3ecu, 1u, 0x53ull, 0x0ull);
    {   /* 0061d3ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d3edu, 5u, 0x70be8ull, 0x0ull);
    {   /* 0061d3ed CALL 0x61dafd */
        c->r[4] -= 4; wr32(c->r[4], 0x61d3f2u);
        CALL_FN(0061dafd);
    }
    s3_verify_return(c, 0x0061d3f2u);
    s3_instruction(c, 0x0061d3f2u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0061d3f2 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061d3f5u, 5u, 0xbf068ull, 0x0ull);
    {   /* 0061d3f5 PUSH 0xbf0 */
        uint32_t v_ = 0xbf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d3fau, 1u, 0x50ull, 0x0ull);
    {   /* 0061d3fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d3fbu, 5u, 0x181405e8ull, 0x0ull);
    {   /* 0061d3fb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d400u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0061d400u);
    s3_instruction(c, 0x0061d400u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061d400 MOV ECX,EAX */
    s3_instruction(c, 0x0061d402u, 5u, 0xffde8e6fe8ull, 0x0ull);
    {   /* 0061d402 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d407u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0061d407u);
    s3_instruction(c, 0x0061d407u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0061d407 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0061d409u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0061d409 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0061d40cu, 2u, 0x6aull, 0x0ull);
    {   /* 0061d40c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d40eu, 1u, 0x53ull, 0x0ull);
    {   /* 0061d40e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d40fu, 2u, 0xa6aull, 0x0ull);
    {   /* 0061d40f PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d411u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d411 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d412u, 5u, 0xdb68ull, 0x0ull);
    {   /* 0061d412 PUSH 0xdb */
        uint32_t v_ = 0xdbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d417u, 5u, 0x16a68ull, 0x0ull);
    {   /* 0061d417 PUSH 0x16a */
        uint32_t v_ = 0x16au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d41cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0061d41c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0061d420u, 5u, 0xfff02588e8ull, 0x0ull);
    {   /* 0061d420 CALL 0x51f9ad */
        c->r[4] -= 4; wr32(c->r[4], 0x61d425u);
        recomp_call(c, 0x51f9adu);
    }
    s3_verify_return(c, 0x0061d425u);
    s3_instruction(c, 0x0061d425u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0061d425 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061d428u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0061d428 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0061d42bu, 5u, 0xffde522ee8ull, 0x0ull);
    {   /* 0061d42b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x61d430u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0061d430u);
    s3_instruction(c, 0x0061d430u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0061d430 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0061d433u, 5u, 0x637e8ull, 0x0ull);
    {   /* 0061d433 CALL 0x61da6f */
        c->r[4] -= 4; wr32(c->r[4], 0x61d438u);
        CALL_FN(0061da6f);
    }
    s3_verify_return(c, 0x0061d438u);
    s3_instruction(c, 0x0061d438u, 2u, 0xc33bull, 0x0ull);
    {   /* 0061d438 CMP EAX,EBX */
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
    s3_instruction(c, 0x0061d43au, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0061d45b); return; }  /* 0061d43a JNE 0x61d45b */
    s3_instruction(c, 0x0061d43cu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0061d43c MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0061d43fu, 6u, 0x104888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x104u));  /* 0061d43f MOV ECX,dword ptr [EAX + 0x104] */
    TAIL_FN(0061d445); return;
}
static void body_0061d445(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x61d45bu: goto L_0061d45b;
    case 0x61d4bau: goto L_0061d4ba;
    default: break;
    }
    s3_instruction(c, 0x0061d445u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0061d445 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061d448u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d448 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d449u, 5u, 0xffe53f05e8ull, 0x0ull);
    {   /* 0061d449 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d44eu);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x0061d44eu);
    s3_instruction(c, 0x0061d44eu, 2u, 0x30ffull, 0x0ull);
    {   /* 0061d44e PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d450u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0061d450 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0061d453u, 5u, 0x443ef2e8ull, 0x0ull);
    {   /* 0061d453 CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x61d458u);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x0061d458u);
    s3_instruction(c, 0x0061d458u, 1u, 0x59ull, 0x0ull);
    {   /* 0061d458 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061d459u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0061d459 MOV ESI,EAX */
L_0061d45b: ;
    s3_instruction(c, 0x0061d45bu, 3u, 0xf05d84ull, 0x0ull);
    {   /* 0061d45b TEST byte ptr [EBP + -0x10],BL */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d45eu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d468; }  /* 0061d45e JE 0x61d468 */
    s3_instruction(c, 0x0061d460u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0061d460 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061d463u, 5u, 0xffde8e77e8ull, 0x0ull);
    {   /* 0061d463 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x61d468u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0061d468u);
L_0061d468: ;
    s3_instruction(c, 0x0061d468u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0061d468 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0061d46bu, 6u, 0x104888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x104u));  /* 0061d46b MOV ECX,dword ptr [EAX + 0x104] */
    s3_instruction(c, 0x0061d471u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0061d471 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061d474u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d474 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d475u, 5u, 0xffe53ed9e8ull, 0x0ull);
    {   /* 0061d475 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d47au);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x0061d47au);
    s3_instruction(c, 0x0061d47au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0061d47a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0061d47cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0061d47c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d47eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d485; }  /* 0061d47e JE 0x61d485 */
    s3_instruction(c, 0x0061d480u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0061d480 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0061d483u, 2u, 0x2ebull, 0x0ull);
    goto L_0061d487;  /* 0061d483 JMP 0x61d487 */
L_0061d485: ;
    s3_instruction(c, 0x0061d485u, 2u, 0xc033ull, 0x0ull);
    {   /* 0061d485 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061d487: ;
    s3_instruction(c, 0x0061d487u, 3u, 0x4f883ull, 0x0ull);
    {   /* 0061d487 CMP EAX,0x4 */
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
    s3_instruction(c, 0x0061d48au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d495; }  /* 0061d48a JE 0x61d495 */
    s3_instruction(c, 0x0061d48cu, 2u, 0xf685ull, 0x0ull);
    {   /* 0061d48c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d48eu, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 0061d48e SETGE AL */
    s3_instruction(c, 0x0061d491u, 2u, 0xc084ull, 0x0ull);
    {   /* 0061d491 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d493u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061d497; }  /* 0061d493 JNE 0x61d497 */
L_0061d495: ;
    s3_instruction(c, 0x0061d495u, 2u, 0xdb32ull, 0x0ull);
    {   /* 0061d495 XOR BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061d497: ;
    s3_instruction(c, 0x0061d497u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0061d497 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061d49au, 5u, 0xffde8e40e8ull, 0x0ull);
    {   /* 0061d49a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x61d49fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0061d49fu);
    s3_instruction(c, 0x0061d49fu, 2u, 0xdb84ull, 0x0ull);
    {   /* 0061d49f TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d4a1u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d4a6; }  /* 0061d4a1 JE 0x61d4a6 */
    s3_instruction(c, 0x0061d4a3u, 2u, 0xfd6aull, 0x0ull);
    {   /* 0061d4a3 PUSH -0x3 */
        uint32_t v_ = 0xfffffffdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d4a5u, 1u, 0x5eull, 0x0ull);
    {   /* 0061d4a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0061d4a6: ;
    s3_instruction(c, 0x0061d4a6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0061d4a6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061d4a9u, 2u, 0xc985ull, 0x0ull);
    {   /* 0061d4a9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d4abu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d4ba; }  /* 0061d4ab JE 0x61d4ba */
    s3_instruction(c, 0x0061d4adu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0061d4ad MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0061d4b0u, 3u, 0xe8453bull, 0x0ull);
    {   /* 0061d4b0 CMP EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d4b3u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061d4ba; }  /* 0061d4b3 JNE 0x61d4ba */
    s3_instruction(c, 0x0061d4b5u, 5u, 0xffe0b455e8ull, 0x0ull);
    {   /* 0061d4b5 CALL 0x42890f */
        c->r[4] -= 4; wr32(c->r[4], 0x61d4bau);
        recomp_call(c, 0x42890fu);
    }
    s3_verify_return(c, 0x0061d4bau);
L_0061d4ba: ;
    s3_instruction(c, 0x0061d4bau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0061d4ba OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d4beu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0061d4be LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0061d4c1u, 5u, 0x116de8ull, 0x0ull);
    {   /* 0061d4c1 CALL 0x61e633 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d4c6u);
        recomp_call(c, 0x61e633u);
    }
    s3_verify_return(c, 0x0061d4c6u);
    s3_instruction(c, 0x0061d4c6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0061d4c6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0061d4c9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0061d4c9 MOV EAX,ESI */
    s3_instruction(c, 0x0061d4cbu, 1u, 0x5eull, 0x0ull);
    {   /* 0061d4cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061d4ccu, 1u, 0x5bull, 0x0ull);
    {   /* 0061d4cc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0061d4cdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0061d4cd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0061d4d4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0061d4d4 LEAVE */
    s3_instruction(c, 0x0061d4d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061d4d5 RET */
}
void fn_0061d445(X86 *RECOMP_CTX c) { body_0061d445(c, 0u); }
void fn_0061d45b(X86 *RECOMP_CTX c) { body_0061d445(c, 0x61d45bu); }
void fn_0061d4ba(X86 *RECOMP_CTX c) { body_0061d445(c, 0x61d4bau); }
void fn_0061d4d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061d4d6u, 5u, 0xa9b192b8ull, 0x0ull);
    c->r[0] = 0xa9b192u;  /* 0061d4d6 MOV EAX,0xa9b192 */
    s3_instruction(c, 0x0061d4dbu, 5u, 0x4436b8e8ull, 0x0ull);
    {   /* 0061d4db CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d4e0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0061d4e0u);
    s3_instruction(c, 0x0061d4e0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0061d4e0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0061d4e3u, 1u, 0x53ull, 0x0ull);
    {   /* 0061d4e3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d4e4u, 1u, 0x56ull, 0x0ull);
    {   /* 0061d4e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d4e5u, 1u, 0x57ull, 0x0ull);
    {   /* 0061d4e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d4e6u, 2u, 0xff33ull, 0x0ull);
    {   /* 0061d4e6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d4e8u, 5u, 0x11c68ull, 0x0ull);
    {   /* 0061d4e8 PUSH 0x11c */
        uint32_t v_ = 0x11cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d4edu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0061d4ed MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0061d4f2u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0061d4f2 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0061d4f5u, 5u, 0xffde5b6be8ull, 0x0ull);
    {   /* 0061d4f5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d4fau);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0061d4fau);
    TAIL_FN(0061d4fa); return;
}
void fn_0061d4fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061d4fau, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0061d4fa MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0061d4fdu, 2u, 0xc73bull, 0x0ull);
    {   /* 0061d4fd CMP EAX,EDI */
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
    s3_instruction(c, 0x0061d4ffu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0061d4ff MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0061d502u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d50d; }  /* 0061d502 JE 0x61d50d */
    s3_instruction(c, 0x0061d504u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061d504 MOV ECX,EAX */
    s3_instruction(c, 0x0061d506u, 5u, 0xfffffb12e8ull, 0x0ull);
    {   /* 0061d506 CALL 0x61d01d */
        c->r[4] -= 4; wr32(c->r[4], 0x61d50bu);
        CALL_FN(0061d01d);
    }
    s3_verify_return(c, 0x0061d50bu);
    s3_instruction(c, 0x0061d50bu, 2u, 0x2ebull, 0x0ull);
    goto L_0061d50f;  /* 0061d50b JMP 0x61d50f */
L_0061d50d: ;
    s3_instruction(c, 0x0061d50du, 2u, 0xc033ull, 0x0ull);
    {   /* 0061d50d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061d50f: ;
    s3_instruction(c, 0x0061d50fu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0061d50f LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0061d512u, 3u, 0xffce83ull, 0x0ull);
    {   /* 0061d512 OR ESI,0xffffffff */
        uint32_t r_ = (c->r[6] | 0xffffffffu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d515u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0061d515 NEG EAX */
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
    s3_instruction(c, 0x0061d517u, 2u, 0xc01bull, 0x0ull);
    {   /* 0061d517 SBB EAX,EAX */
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
    s3_instruction(c, 0x0061d519u, 2u, 0xc123ull, 0x0ull);
    {   /* 0061d519 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d51bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061d51b MOV ECX,EAX */
    s3_instruction(c, 0x0061d51du, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0061d51d ADD EAX,-0x8 */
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
    s3_instruction(c, 0x0061d520u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0061d520 NEG ECX */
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
    s3_instruction(c, 0x0061d522u, 2u, 0xc91bull, 0x0ull);
    {   /* 0061d522 SBB ECX,ECX */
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
    s3_instruction(c, 0x0061d524u, 2u, 0xc823ull, 0x0ull);
    {   /* 0061d524 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d526u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0061d526 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x0061d529u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0061d529 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0061d52cu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0061d52c MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0061d52fu, 5u, 0x10e2e8ull, 0x0ull);
    {   /* 0061d52f CALL 0x61e616 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d534u);
        CALL_FN(0061e616);
    }
    s3_verify_return(c, 0x0061d534u);
    s3_instruction(c, 0x0061d534u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0061d534 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061d537u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0061d537 CMP ECX,EDI */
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
    s3_instruction(c, 0x0061d539u, 2u, 0x16aull, 0x0ull);
    {   /* 0061d539 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d53bu, 1u, 0x5bull, 0x0ull);
    {   /* 0061d53b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0061d53cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0061d53c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0061d53fu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d556; }  /* 0061d53f JE 0x61d556 */
    s3_instruction(c, 0x0061d541u, 3u, 0x47939ull, 0x0ull);
    {   /* 0061d541 CMP dword ptr [ECX + 0x4],EDI */
        uint32_t ad_ = (c->r[1] + 0x4u);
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
    s3_instruction(c, 0x0061d544u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d54e; }  /* 0061d544 JE 0x61d54e */
    s3_instruction(c, 0x0061d546u, 2u, 0x36aull, 0x0ull);
    {   /* 0061d546 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d548u, 1u, 0x5eull, 0x0ull);
    {   /* 0061d548 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061d549u, 5u, 0x123e9ull, 0x0ull);
    TAIL_FN(0061d671); return;  /* 0061d549 JMP 0x61d671 */
L_0061d54e: ;
    s3_instruction(c, 0x0061d54eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0061d54e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d551u, 5u, 0xfffe0315e8ull, 0x0ull);
    {   /* 0061d551 CALL 0x5fd86b */
        c->r[4] -= 4; wr32(c->r[4], 0x61d556u);
        recomp_call(c, 0x5fd86bu);
    }
    s3_verify_return(c, 0x0061d556u);
L_0061d556: ;
    s3_instruction(c, 0x0061d556u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0061d556 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d559u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0061d559 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0061d55cu, 1u, 0x53ull, 0x0ull);
    {   /* 0061d55c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d55du, 5u, 0x59be8ull, 0x0ull);
    {   /* 0061d55d CALL 0x61dafd */
        c->r[4] -= 4; wr32(c->r[4], 0x61d562u);
        CALL_FN(0061dafd);
    }
    s3_verify_return(c, 0x0061d562u);
    s3_instruction(c, 0x0061d562u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 0061d562 CMP dword ptr [EBP + 0xc],EDI */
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
    s3_instruction(c, 0x0061d565u, 2u, 0x3a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061d5a1; }  /* 0061d565 JNE 0x61d5a1 */
    s3_instruction(c, 0x0061d567u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0061d567 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0061d56au, 5u, 0xbf068ull, 0x0ull);
    {   /* 0061d56a PUSH 0xbf0 */
        uint32_t v_ = 0xbf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d56fu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d56f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d570u, 5u, 0x181290e8ull, 0x0ull);
    {   /* 0061d570 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d575u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0061d575u);
    s3_instruction(c, 0x0061d575u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061d575 MOV ECX,EAX */
    s3_instruction(c, 0x0061d577u, 5u, 0xffde8cfae8ull, 0x0ull);
    {   /* 0061d577 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d57cu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0061d57cu);
    s3_instruction(c, 0x0061d57cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0061d57c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0061d57eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0061d57e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0061d581u, 1u, 0x57ull, 0x0ull);
    {   /* 0061d581 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d582u, 1u, 0x53ull, 0x0ull);
    {   /* 0061d582 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d583u, 2u, 0xa6aull, 0x0ull);
    {   /* 0061d583 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d585u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d585 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d586u, 5u, 0xdb68ull, 0x0ull);
    {   /* 0061d586 PUSH 0xdb */
        uint32_t v_ = 0xdbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d58bu, 5u, 0x16a68ull, 0x0ull);
    {   /* 0061d58b PUSH 0x16a */
        uint32_t v_ = 0x16au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d590u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0061d590 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0061d594u, 5u, 0xfff02414e8ull, 0x0ull);
    {   /* 0061d594 CALL 0x51f9ad */
        c->r[4] -= 4; wr32(c->r[4], 0x61d599u);
        recomp_call(c, 0x51f9adu);
    }
    s3_verify_return(c, 0x0061d599u);
    s3_instruction(c, 0x0061d599u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0061d599 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0061d59cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0061d59c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0061d59fu, 2u, 0x38ebull, 0x0ull);
    TAIL_FN(0061d5d9); return;  /* 0061d59f JMP 0x61d5d9 */
L_0061d5a1: ;
    s3_instruction(c, 0x0061d5a1u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0061d5a1 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0061d5a4u, 5u, 0xbef68ull, 0x0ull);
    {   /* 0061d5a4 PUSH 0xbef */
        uint32_t v_ = 0xbefu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d5a9u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d5a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d5aau, 5u, 0x181256e8ull, 0x0ull);
    {   /* 0061d5aa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d5afu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0061d5afu);
    s3_instruction(c, 0x0061d5afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061d5af MOV ECX,EAX */
    s3_instruction(c, 0x0061d5b1u, 5u, 0xffde8cc0e8ull, 0x0ull);
    {   /* 0061d5b1 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d5b6u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0061d5b6u);
    s3_instruction(c, 0x0061d5b6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0061d5b6 MOV EAX,dword ptr [EAX] */
    TAIL_FN(0061d5b8); return;
}
static void body_0061d5b8(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x61d5d9u: goto L_0061d5d9;
    case 0x61d671u: goto L_0061d671;
    default: break;
    }
    s3_instruction(c, 0x0061d5b8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0061d5b8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0061d5bbu, 1u, 0x57ull, 0x0ull);
    {   /* 0061d5bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d5bcu, 1u, 0x53ull, 0x0ull);
    {   /* 0061d5bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d5bdu, 2u, 0xa6aull, 0x0ull);
    {   /* 0061d5bd PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d5bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d5bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d5c0u, 5u, 0xdb68ull, 0x0ull);
    {   /* 0061d5c0 PUSH 0xdb */
        uint32_t v_ = 0xdbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d5c5u, 5u, 0x16a68ull, 0x0ull);
    {   /* 0061d5c5 PUSH 0x16a */
        uint32_t v_ = 0x16au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d5cau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0061d5ca MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0061d5ceu, 5u, 0xfff023dae8ull, 0x0ull);
    {   /* 0061d5ce CALL 0x51f9ad */
        c->r[4] -= 4; wr32(c->r[4], 0x61d5d3u);
        recomp_call(c, 0x51f9adu);
    }
    s3_verify_return(c, 0x0061d5d3u);
    s3_instruction(c, 0x0061d5d3u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0061d5d3 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0061d5d6u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0061d5d6 MOV byte ptr [EBP + -0x4],BL */
L_0061d5d9: ;
    s3_instruction(c, 0x0061d5d9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0061d5d9 CMP EAX,EDI */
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
    s3_instruction(c, 0x0061d5dbu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d5e7; }  /* 0061d5db JE 0x61d5e7 */
    s3_instruction(c, 0x0061d5ddu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0061d5dd ADD EAX,-0xc */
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
    s3_instruction(c, 0x0061d5e0u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d5e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d5e1u, 5u, 0xffde5dc1e8ull, 0x0ull);
    {   /* 0061d5e1 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d5e6u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0061d5e6u);
    s3_instruction(c, 0x0061d5e6u, 1u, 0x59ull, 0x0ull);
    {   /* 0061d5e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0061d5e7: ;
    s3_instruction(c, 0x0061d5e7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0061d5e7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0061d5eau, 5u, 0x480e8ull, 0x0ull);
    {   /* 0061d5ea CALL 0x61da6f */
        c->r[4] -= 4; wr32(c->r[4], 0x61d5efu);
        CALL_FN(0061da6f);
    }
    s3_verify_return(c, 0x0061d5efu);
    s3_instruction(c, 0x0061d5efu, 2u, 0xc33bull, 0x0ull);
    {   /* 0061d5ef CMP EAX,EBX */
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
    s3_instruction(c, 0x0061d5f1u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061d612; }  /* 0061d5f1 JNE 0x61d612 */
    s3_instruction(c, 0x0061d5f3u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0061d5f3 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0061d5f6u, 6u, 0x104888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x104u));  /* 0061d5f6 MOV ECX,dword ptr [EAX + 0x104] */
    s3_instruction(c, 0x0061d5fcu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0061d5fc LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0061d5ffu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d5ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d600u, 5u, 0xffe53d4ee8ull, 0x0ull);
    {   /* 0061d600 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d605u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x0061d605u);
    s3_instruction(c, 0x0061d605u, 2u, 0x30ffull, 0x0ull);
    {   /* 0061d605 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d607u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0061d607 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0061d60au, 5u, 0x443d3be8ull, 0x0ull);
    {   /* 0061d60a CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x61d60fu);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x0061d60fu);
    s3_instruction(c, 0x0061d60fu, 1u, 0x59ull, 0x0ull);
    {   /* 0061d60f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061d610u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0061d610 MOV ESI,EAX */
L_0061d612: ;
    s3_instruction(c, 0x0061d612u, 3u, 0xf05d84ull, 0x0ull);
    {   /* 0061d612 TEST byte ptr [EBP + -0x10],BL */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d615u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d61f; }  /* 0061d615 JE 0x61d61f */
    s3_instruction(c, 0x0061d617u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0061d617 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0061d61au, 5u, 0xffde8cc0e8ull, 0x0ull);
    {   /* 0061d61a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x61d61fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0061d61fu);
L_0061d61f: ;
    s3_instruction(c, 0x0061d61fu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0061d61f MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0061d622u, 6u, 0x104888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x104u));  /* 0061d622 MOV ECX,dword ptr [EAX + 0x104] */
    s3_instruction(c, 0x0061d628u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0061d628 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0061d62bu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d62b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d62cu, 5u, 0xffe53d22e8ull, 0x0ull);
    {   /* 0061d62c CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d631u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x0061d631u);
    s3_instruction(c, 0x0061d631u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0061d631 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0061d633u, 2u, 0xc73bull, 0x0ull);
    {   /* 0061d633 CMP EAX,EDI */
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
    s3_instruction(c, 0x0061d635u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d63c; }  /* 0061d635 JE 0x61d63c */
    s3_instruction(c, 0x0061d637u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0061d637 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0061d63au, 2u, 0x2ebull, 0x0ull);
    goto L_0061d63e;  /* 0061d63a JMP 0x61d63e */
L_0061d63c: ;
    s3_instruction(c, 0x0061d63cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0061d63c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061d63e: ;
    s3_instruction(c, 0x0061d63eu, 3u, 0x4f883ull, 0x0ull);
    {   /* 0061d63e CMP EAX,0x4 */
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
    s3_instruction(c, 0x0061d641u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d64c; }  /* 0061d641 JE 0x61d64c */
    s3_instruction(c, 0x0061d643u, 2u, 0xf73bull, 0x0ull);
    {   /* 0061d643 CMP ESI,EDI */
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
    s3_instruction(c, 0x0061d645u, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 0061d645 SETGE AL */
    s3_instruction(c, 0x0061d648u, 2u, 0xc084ull, 0x0ull);
    {   /* 0061d648 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d64au, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061d64e; }  /* 0061d64a JNE 0x61d64e */
L_0061d64c: ;
    s3_instruction(c, 0x0061d64cu, 2u, 0xdb32ull, 0x0ull);
    {   /* 0061d64c XOR BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061d64e: ;
    s3_instruction(c, 0x0061d64eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0061d64e LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0061d651u, 5u, 0xffde8c89e8ull, 0x0ull);
    {   /* 0061d651 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x61d656u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0061d656u);
    s3_instruction(c, 0x0061d656u, 2u, 0xdb84ull, 0x0ull);
    {   /* 0061d656 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d658u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d65d; }  /* 0061d658 JE 0x61d65d */
    s3_instruction(c, 0x0061d65au, 2u, 0xfd6aull, 0x0ull);
    {   /* 0061d65a PUSH -0x3 */
        uint32_t v_ = 0xfffffffdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d65cu, 1u, 0x5eull, 0x0ull);
    {   /* 0061d65c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0061d65d: ;
    s3_instruction(c, 0x0061d65du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0061d65d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061d660u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0061d660 CMP ECX,EDI */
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
    s3_instruction(c, 0x0061d662u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d671; }  /* 0061d662 JE 0x61d671 */
    s3_instruction(c, 0x0061d664u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0061d664 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0061d667u, 3u, 0xe8453bull, 0x0ull);
    {   /* 0061d667 CMP EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d66au, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061d671; }  /* 0061d66a JNE 0x61d671 */
    s3_instruction(c, 0x0061d66cu, 5u, 0xffe0b29ee8ull, 0x0ull);
    {   /* 0061d66c CALL 0x42890f */
        c->r[4] -= 4; wr32(c->r[4], 0x61d671u);
        recomp_call(c, 0x42890fu);
    }
    s3_verify_return(c, 0x0061d671u);
L_0061d671: ;
    s3_instruction(c, 0x0061d671u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0061d671 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d675u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0061d675 LEA ECX,dword ptr [EBP + -0x1c] */
    TAIL_FN2(0061d678); return;
}
void fn_0061d5b8(X86 *RECOMP_CTX c) { body_0061d5b8(c, 0u); }
void fn_0061d5d9(X86 *RECOMP_CTX c) { body_0061d5b8(c, 0x61d5d9u); }
void fn_0061d671(X86 *RECOMP_CTX c) { body_0061d5b8(c, 0x61d671u); }
void fn_0061d678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061d678u, 5u, 0xfb6e8ull, 0x0ull);
    {   /* 0061d678 CALL 0x61e633 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d67du);
        recomp_call(c, 0x61e633u);
    }
    s3_verify_return(c, 0x0061d67du);
    s3_instruction(c, 0x0061d67du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0061d67d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0061d680u, 1u, 0x5full, 0x0ull);
    {   /* 0061d680 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0061d681u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0061d681 MOV EAX,ESI */
    s3_instruction(c, 0x0061d683u, 1u, 0x5eull, 0x0ull);
    {   /* 0061d683 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061d684u, 1u, 0x5bull, 0x0ull);
    {   /* 0061d684 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0061d685u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0061d685 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0061d68cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0061d68c LEAVE */
    s3_instruction(c, 0x0061d68du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061d68d RET */
}
void fn_0061da6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061da6fu, 5u, 0xa9b234b8ull, 0x0ull);
    c->r[0] = 0xa9b234u;  /* 0061da6f MOV EAX,0xa9b234 */
    s3_instruction(c, 0x0061da74u, 5u, 0x44311fe8ull, 0x0ull);
    {   /* 0061da74 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x61da79u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0061da79u);
    s3_instruction(c, 0x0061da79u, 1u, 0x51ull, 0x0ull);
    {   /* 0061da79 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061da7au, 1u, 0x56ull, 0x0ull);
    {   /* 0061da7a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061da7bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0061da7b MOV ESI,ECX */
    s3_instruction(c, 0x0061da7du, 1u, 0x56ull, 0x0ull);
    {   /* 0061da7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061da7eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0061da7e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0061da81u, 5u, 0x37e8ull, 0x0ull);
    {   /* 0061da81 CALL 0x61dabd */
        c->r[4] -= 4; wr32(c->r[4], 0x61da86u);
        CALL_FN(0061dabd);
    }
    s3_verify_return(c, 0x0061da86u);
    s3_instruction(c, 0x0061da86u, 6u, 0xbe7b380d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7b38u);  /* 0061da86 MOV ECX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x0061da8cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0061da8c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061da90u, 6u, 0xd8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd8u);  /* 0061da90 LEA EAX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x0061da96u, 1u, 0x50ull, 0x0ull);
    {   /* 0061da96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061da97u, 5u, 0x3d81b4e8ull, 0x0ull);
    {   /* 0061da97 CALL 0x9f5c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x61da9cu);
        recomp_call(c, 0x9f5c50u);
    }
    s3_verify_return(c, 0x0061da9cu);
    s3_instruction(c, 0x0061da9cu, 6u, 0xd4b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xd4u));  /* 0061da9c MOV ESI,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x0061daa2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0061daa2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061daa6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0061daa6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0061daa9u, 5u, 0x41e8ull, 0x0ull);
    {   /* 0061daa9 CALL 0x61daef */
        c->r[4] -= 4; wr32(c->r[4], 0x61daaeu);
        CALL_FN(0061daef);
    }
    s3_verify_return(c, 0x0061daaeu);
    s3_instruction(c, 0x0061daaeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0061daae MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0061dab1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0061dab1 MOV EAX,ESI */
    s3_instruction(c, 0x0061dab3u, 1u, 0x5eull, 0x0ull);
    {   /* 0061dab3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061dab4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0061dab4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0061dabbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0061dabb LEAVE */
    s3_instruction(c, 0x0061dabcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061dabc RET */
}
void fn_0061dabd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061dabdu, 1u, 0x56ull, 0x0ull);
    {   /* 0061dabd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dabeu, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 0061dabe MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0061dac2u, 1u, 0x57ull, 0x0ull);
    {   /* 0061dac2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dac3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0061dac3 MOV EDI,ECX */
    s3_instruction(c, 0x0061dac5u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 0061dac5 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x0061dac7u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0061dac7 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x0061dacdu, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 0061dacd LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0061dad0u, 2u, 0xdef7ull, 0x0ull);
    {   /* 0061dad0 NEG ESI */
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
    s3_instruction(c, 0x0061dad2u, 2u, 0xf61bull, 0x0ull);
    {   /* 0061dad2 SBB ESI,ESI */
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
    s3_instruction(c, 0x0061dad4u, 2u, 0xf023ull, 0x0ull);
    {   /* 0061dad4 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061dad6u, 1u, 0x56ull, 0x0ull);
    {   /* 0061dad6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dad7u, 5u, 0x3c5920e8ull, 0x0ull);
    {   /* 0061dad7 CALL 0x9e33fc */
        c->r[4] -= 4; wr32(c->r[4], 0x61dadcu);
        recomp_call(c, 0x9e33fcu);
    }
    s3_verify_return(c, 0x0061dadcu);
    s3_instruction(c, 0x0061dadcu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0061dadc MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x0061dae2u, 1u, 0x56ull, 0x0ull);
    {   /* 0061dae2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dae3u, 5u, 0x3c577ce8ull, 0x0ull);
    {   /* 0061dae3 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dae8u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x0061dae8u);
    s3_instruction(c, 0x0061dae8u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0061dae8 MOV EAX,EDI */
    s3_instruction(c, 0x0061daeau, 1u, 0x5full, 0x0ull);
    {   /* 0061daea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0061daebu, 1u, 0x5eull, 0x0ull);
    {   /* 0061daeb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061daecu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0061daec RET 0x4 */
}
void fn_0061daef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061daefu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 0061daef MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x0061daf1u, 4u, 0x147983ull, 0x0ull);
    {   /* 0061daf1 CMP dword ptr [ECX + 0x14],0x0 */
        uint32_t ad_ = (c->r[1] + 0x14u);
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
    s3_instruction(c, 0x0061daf5u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061dafc; }  /* 0061daf5 JE 0x61dafc */
    s3_instruction(c, 0x0061daf7u, 5u, 0x3c25b3e9ull, 0x0ull);
    c->eip = 0x61daf7u; recomp_jump(c, 0x9e00afu); return;  /* 0061daf7 JMP 0x9e00af */
L_0061dafc: ;
    s3_instruction(c, 0x0061dafcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061dafc RET */
}
void fn_0061dafd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061dafdu, 1u, 0x53ull, 0x0ull);
    {   /* 0061dafd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dafeu, 1u, 0x56ull, 0x0ull);
    {   /* 0061dafe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061daffu, 5u, 0x96b8ull, 0x0ull);
    c->r[0] = 0x96u;  /* 0061daff MOV EAX,0x96 */
    s3_instruction(c, 0x0061db04u, 1u, 0x50ull, 0x0ull);
    {   /* 0061db04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061db05u, 2u, 0x6aull, 0x0ull);
    {   /* 0061db05 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061db07u, 1u, 0x50ull, 0x0ull);
    {   /* 0061db07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061db08u, 5u, 0xaabaull, 0x0ull);
    c->r[2] = 0xaau;  /* 0061db08 MOV EDX,0xaa */
    s3_instruction(c, 0x0061db0du, 1u, 0x52ull, 0x0ull);
    {   /* 0061db0d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061db0eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0061db0e MOV ESI,ECX */
    s3_instruction(c, 0x0061db10u, 5u, 0xdbb9ull, 0x0ull);
    c->r[1] = 0xdbu;  /* 0061db10 MOV ECX,0xdb */
    s3_instruction(c, 0x0061db15u, 1u, 0x51ull, 0x0ull);
    {   /* 0061db15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061db16u, 1u, 0x52ull, 0x0ull);
    {   /* 0061db16 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061db17u, 1u, 0x51ull, 0x0ull);
    {   /* 0061db17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061db18u, 1u, 0x50ull, 0x0ull);
    {   /* 0061db18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061db19u, 5u, 0xefbbull, 0x0ull);
    c->r[3] = 0xefu;  /* 0061db19 MOV EBX,0xef */
    s3_instruction(c, 0x0061db1eu, 1u, 0x53ull, 0x0ull);
    {   /* 0061db1e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061db1fu, 2u, 0x6aull, 0x0ull);
    {   /* 0061db1f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061db21u, 5u, 0xff68ull, 0x0ull);
    {   /* 0061db21 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061db26u, 2u, 0x6aull, 0x0ull);
    {   /* 0061db26 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061db28u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0061db28 MOV ECX,ESI */
    s3_instruction(c, 0x0061db2au, 5u, 0xfff01e0ee8ull, 0x0ull);
    {   /* 0061db2a CALL 0x51f93d */
        c->r[4] -= 4; wr32(c->r[4], 0x61db2fu);
        recomp_call(c, 0x51f93du);
    }
    s3_verify_return(c, 0x0061db2fu);
    s3_instruction(c, 0x0061db2fu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0061db2f MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0061db33u, 6u, 0xdc8689ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[0]));  /* 0061db33 MOV dword ptr [ESI + 0xdc],EAX */
    s3_instruction(c, 0x0061db39u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 0061db39 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0061db3du, 6u, 0xe08689ull, 0x0ull);
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[0]));  /* 0061db3d MOV dword ptr [ESI + 0xe0],EAX */
    s3_instruction(c, 0x0061db43u, 1u, 0x5eull, 0x0ull);
    {   /* 0061db43 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061db44u, 1u, 0x5bull, 0x0ull);
    {   /* 0061db44 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0061db45u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0061db45 RET 0x8 */
}
void fn_0061e616(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061e616u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0061e616 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0061e619u, 2u, 0xc085ull, 0x0ull);
    {   /* 0061e619 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e61bu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061e632; }  /* 0061e61b JE 0x61e632 */
    s3_instruction(c, 0x0061e61du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061e61d MOV ECX,EAX */
    s3_instruction(c, 0x0061e61fu, 3u, 0x8c083ull, 0x0ull);
    {   /* 0061e61f ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x0061e622u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0061e622 NEG ECX */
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
    s3_instruction(c, 0x0061e624u, 2u, 0xc91bull, 0x0ull);
    {   /* 0061e624 SBB ECX,ECX */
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
    s3_instruction(c, 0x0061e626u, 2u, 0xc823ull, 0x0ull);
    {   /* 0061e626 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e628u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0061e628 ADD ECX,0x4 */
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
    s3_instruction(c, 0x0061e62bu, 1u, 0x51ull, 0x0ull);
    {   /* 0061e62b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e62cu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0061e62c CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x61e632u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061e632u);
L_0061e632: ;
    s3_instruction(c, 0x0061e632u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061e632 RET */
}
