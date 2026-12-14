#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0081104e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081104eu, 5u, 0xac0eddb8ull, 0x0ull);
    c->r[0] = 0xac0eddu;  /* 0081104e MOV EAX,0xac0edd */
    s3_instruction(c, 0x00811053u, 5u, 0x24fb40e8ull, 0x0ull);
    {   /* 00811053 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x811058u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00811058u);
    s3_instruction(c, 0x00811058u, 1u, 0x51ull, 0x0ull);
    {   /* 00811058 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00811059u, 1u, 0x56ull, 0x0ull);
    {   /* 00811059 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081105au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0081105a MOV ESI,ECX */
    s3_instruction(c, 0x0081105cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0081105c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0081105fu, 5u, 0xffcdcd4fe8ull, 0x0ull);
    {   /* 0081105f CALL 0x4eddb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x811064u);
        recomp_call(c, 0x4eddb3u);
    }
    s3_verify_return(c, 0x00811064u);
    s3_instruction(c, 0x00811064u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00811064 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00811068u, 7u, 0x84a683ull, 0x0ull);
    {   /* 00811068 AND dword ptr [ESI + 0x84],0x0 */
        uint32_t ad_ = (c->r[6] + 0x84u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081106fu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 0081106f PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00811074u, 5u, 0x47391d68ull, 0x0ull);
    {   /* 00811074 PUSH 0x47391d */
        uint32_t v_ = 0x47391du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00811079u, 2u, 0xa6aull, 0x0ull);
    {   /* 00811079 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081107bu, 2u, 0x86aull, 0x0ull);
    {   /* 0081107b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081107du, 6u, 0x88868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x88u);  /* 0081107d LEA EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00811083u, 1u, 0x50ull, 0x0ull);
    {   /* 00811083 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00811084u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00811084 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00811088u, 5u, 0x2509b1e8ull, 0x0ull);
    {   /* 00811088 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x81108du);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0081108du);
    s3_instruction(c, 0x0081108du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0081108d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00811090u, 6u, 0xd88689ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[0]));  /* 00811090 MOV dword ptr [ESI + 0xd8],EAX */
    s3_instruction(c, 0x00811096u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00811096 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00811099u, 5u, 0x131b68ull, 0x0ull);
    {   /* 00811099 PUSH 0x131b */
        uint32_t v_ = 0x131bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081109eu, 1u, 0x50ull, 0x0ull);
    {   /* 0081109e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081109fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0081109f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008110a3u, 6u, 0xb38f0806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38f08u));  /* 008110a3 MOV dword ptr [ESI],0xb38f08 */
    s3_instruction(c, 0x008110a9u, 7u, 0xb38ebc0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb38ebcu));  /* 008110a9 MOV dword ptr [ESI + 0x4],0xb38ebc */
    s3_instruction(c, 0x008110b0u, 7u, 0xb38eb80846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb38eb8u));  /* 008110b0 MOV dword ptr [ESI + 0x8],0xb38eb8 */
    s3_instruction(c, 0x008110b7u, 5u, 0xfff8d749e8ull, 0x0ull);
    {   /* 008110b7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8110bcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008110bcu);
    s3_instruction(c, 0x008110bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008110bc MOV ECX,EAX */
    s3_instruction(c, 0x008110beu, 5u, 0xffbf51b3e8ull, 0x0ull);
    {   /* 008110be CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8110c3u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008110c3u);
    s3_instruction(c, 0x008110c3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008110c3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008110c5u, 2u, 0x6aull, 0x0ull);
    {   /* 008110c5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008110c7u, 2u, 0x16aull, 0x0ull);
    {   /* 008110c7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008110c9u, 1u, 0x50ull, 0x0ull);
    {   /* 008110c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008110cau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008110ca MOV ECX,ESI */
    s3_instruction(c, 0x008110ccu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008110cc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008110d0u, 5u, 0xffcdca1ae8ull, 0x0ull);
    {   /* 008110d0 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x8110d5u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x008110d5u);
    s3_instruction(c, 0x008110d5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008110d5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008110d8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008110d8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008110dcu, 5u, 0xffbf157de8ull, 0x0ull);
    {   /* 008110dc CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8110e1u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008110e1u);
    s3_instruction(c, 0x008110e1u, 2u, 0x6aull, 0x0ull);
    {   /* 008110e1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008110e3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008110e3 MOV ECX,ESI */
    s3_instruction(c, 0x008110e5u, 5u, 0x1cf3dfe8ull, 0x0ull);
    {   /* 008110e5 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8110eau);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x008110eau);
    s3_instruction(c, 0x008110eau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008110ea MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008110edu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008110ed MOV EAX,ESI */
    s3_instruction(c, 0x008110efu, 1u, 0x5eull, 0x0ull);
    {   /* 008110ef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008110f0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008110f0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008110f7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008110f7 LEAVE */
    s3_instruction(c, 0x008110f8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008110f8 RET 0x4 */
}
void fn_0081c6b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081c6b7u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0081c6b7 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081c6bbu, 6u, 0x5b4898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x5b4u));  /* 0081c6bb MOV ECX,dword ptr [ECX + 0x5b4] */
    s3_instruction(c, 0x0081c6c1u, 5u, 0xffcc1ddbe8ull, 0x0ull);
    {   /* 0081c6c1 CALL 0x4de4a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x81c6c6u);
        recomp_call(c, 0x4de4a1u);
    }
    s3_verify_return(c, 0x0081c6c6u);
    s3_instruction(c, 0x0081c6c6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0081c6c6 RET 0x4 */
}
void fn_0081db7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081db7eu, 1u, 0x55ull, 0x0ull);
    {   /* 0081db7e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081db7fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0081db7f MOV EBP,ESP */
    s3_instruction(c, 0x0081db81u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0081db81 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0081db84u, 1u, 0x53ull, 0x0ull);
    {   /* 0081db84 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081db85u, 1u, 0x56ull, 0x0ull);
    {   /* 0081db85 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081db86u, 1u, 0x57ull, 0x0ull);
    {   /* 0081db86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081db87u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0081db87 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0081db8au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0081db8a MOV ESI,ECX */
    s3_instruction(c, 0x0081db8cu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0081db8c MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0081db92u, 1u, 0x50ull, 0x0ull);
    {   /* 0081db92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081db93u, 5u, 0xffc08173e8ull, 0x0ull);
    {   /* 0081db93 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x81db98u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0081db98u);
    s3_instruction(c, 0x0081db98u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 0081db98 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0081db9bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0081db9b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081db9du, 3u, 0xfc5d39ull, 0x0ull);
    {   /* 0081db9d CMP dword ptr [EBP + -0x4],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0081dba0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081dbae; }  /* 0081dba0 JE 0x81dbae */
    s3_instruction(c, 0x0081dba2u, 1u, 0x53ull, 0x0ull);
    {   /* 0081dba2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081dba3u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0081dba3 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0081dba6u, 5u, 0xffc0b099e8ull, 0x0ull);
    {   /* 0081dba6 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x81dbabu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0081dbabu);
    s3_instruction(c, 0x0081dbabu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0081dbab MOV dword ptr [EBP + -0x4],EBX */
L_0081dbae: ;
    s3_instruction(c, 0x0081dbaeu, 6u, 0x5e4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5e4u));  /* 0081dbae MOV EAX,dword ptr [ESI + 0x5e4] */
    s3_instruction(c, 0x0081dbb4u, 7u, 0x44787848dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 4u + 0x447u);  /* 0081dbb4 LEA EAX,dword ptr [EDI + EAX*0x4 + 0x447] */
    s3_instruction(c, 0x0081dbbbu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0081dbbb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0081dbbdu, 2u, 0xc33bull, 0x0ull);
    {   /* 0081dbbd CMP EAX,EBX */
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
    s3_instruction(c, 0x0081dbbfu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0081dbc5; }  /* 0081dbbf JNE 0x81dbc5 */
    s3_instruction(c, 0x0081dbc1u, 2u, 0xc033ull, 0x0ull);
    {   /* 0081dbc1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081dbc3u, 2u, 0x3ebull, 0x0ull);
    goto L_0081dbc8;  /* 0081dbc3 JMP 0x81dbc8 */
L_0081dbc5: ;
    s3_instruction(c, 0x0081dbc5u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0081dbc5 MOV EAX,dword ptr [EAX + -0x4] */
L_0081dbc8: ;
    s3_instruction(c, 0x0081dbc8u, 6u, 0x6049e39ull, 0x0ull);
    {   /* 0081dbc8 CMP dword ptr [ESI + 0x604],EBX */
        uint32_t ad_ = (c->r[6] + 0x604u);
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
    s3_instruction(c, 0x0081dbceu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081dbd5; }  /* 0081dbce JE 0x81dbd5 */
    s3_instruction(c, 0x0081dbd0u, 2u, 0x616aull, 0x0ull);
    {   /* 0081dbd0 PUSH 0x61 */
        uint32_t v_ = 0x61u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081dbd2u, 1u, 0x5bull, 0x0ull);
    {   /* 0081dbd2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0081dbd3u, 2u, 0x11ebull, 0x0ull);
    goto L_0081dbe6;  /* 0081dbd3 JMP 0x81dbe6 */
L_0081dbd5: ;
    s3_instruction(c, 0x0081dbd5u, 6u, 0x5e08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5e0u));  /* 0081dbd5 MOV ECX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x0081dbdbu, 3u, 0x18c183ull, 0x0ull);
    {   /* 0081dbdb ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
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
    s3_instruction(c, 0x0081dbdeu, 2u, 0xc83bull, 0x0ull);
    {   /* 0081dbde CMP ECX,EAX */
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
    s3_instruction(c, 0x0081dbe0u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0081dbe0 MOV EBX,ECX */
    s3_instruction(c, 0x0081dbe2u, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0081dbe6; }  /* 0081dbe2 JL 0x81dbe6 */
    s3_instruction(c, 0x0081dbe4u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0081dbe4 MOV EBX,EAX */
L_0081dbe6: ;
    s3_instruction(c, 0x0081dbe6u, 6u, 0x5e0be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x5e0u));  /* 0081dbe6 MOV EDI,dword ptr [ESI + 0x5e0] */
L_0081dbec: ;
    s3_instruction(c, 0x0081dbecu, 2u, 0xfb3bull, 0x0ull);
    {   /* 0081dbec CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081dbeeu, 2u, 0x277dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0081dc17; }  /* 0081dbee JGE 0x81dc17 */
    s3_instruction(c, 0x0081dbf0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0081dbf0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0081dbf3u, 1u, 0x50ull, 0x0ull);
    {   /* 0081dbf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081dbf4u, 1u, 0x57ull, 0x0ull);
    {   /* 0081dbf4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081dbf5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0081dbf5 MOV ECX,ESI */
    s3_instruction(c, 0x0081dbf7u, 5u, 0x6cce8ull, 0x0ull);
    {   /* 0081dbf7 CALL 0x81e2c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x81dbfcu);
        CALL_FN(0081e2c8);
    }
    s3_verify_return(c, 0x0081dbfcu);
    s3_instruction(c, 0x0081dbfcu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0081dbfc PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081dbffu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0081dbff LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0081dc02u, 3u, 0x875ffull, 0x0ull);
    {   /* 0081dc02 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081dc05u, 1u, 0x50ull, 0x0ull);
    {   /* 0081dc05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081dc06u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0081dc06 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x81dc0cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0081dc0cu);
    s3_instruction(c, 0x0081dc0cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0081dc0c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081dc0eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0081dc13; }  /* 0081dc0e JNE 0x81dc13 */
    s3_instruction(c, 0x0081dc10u, 1u, 0x47ull, 0x0ull);
    {   /* 0081dc10 INC EDI */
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
    s3_instruction(c, 0x0081dc11u, 2u, 0xd9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0081dbec;  /* 0081dc11 JMP 0x81dbec */
L_0081dc13: ;
    s3_instruction(c, 0x0081dc13u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0081dc13 MOV EAX,EDI */
    s3_instruction(c, 0x0081dc15u, 2u, 0x2ebull, 0x0ull);
    goto L_0081dc19;  /* 0081dc15 JMP 0x81dc19 */
L_0081dc17: ;
    s3_instruction(c, 0x0081dc17u, 2u, 0xc033ull, 0x0ull);
    {   /* 0081dc17 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0081dc19: ;
    s3_instruction(c, 0x0081dc19u, 1u, 0x5full, 0x0ull);
    {   /* 0081dc19 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0081dc1au, 1u, 0x5eull, 0x0ull);
    {   /* 0081dc1a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0081dc1bu, 1u, 0x5bull, 0x0ull);
    {   /* 0081dc1b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0081dc1cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0081dc1c LEAVE */
    s3_instruction(c, 0x0081dc1du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0081dc1d RET 0x8 */
}
void fn_0081e2c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081e2c8u, 1u, 0x55ull, 0x0ull);
    {   /* 0081e2c8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081e2c9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0081e2c9 MOV EBP,ESP */
    s3_instruction(c, 0x0081e2cbu, 1u, 0x51ull, 0x0ull);
    {   /* 0081e2cb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081e2ccu, 1u, 0x51ull, 0x0ull);
    {   /* 0081e2cc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081e2cdu, 1u, 0x56ull, 0x0ull);
    {   /* 0081e2cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081e2ceu, 1u, 0x57ull, 0x0ull);
    {   /* 0081e2ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081e2cfu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0081e2cf LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0081e2d2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0081e2d2 MOV ESI,ECX */
    s3_instruction(c, 0x0081e2d4u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0081e2d4 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0081e2dau, 1u, 0x50ull, 0x0ull);
    {   /* 0081e2da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081e2dbu, 5u, 0xffc07a2be8ull, 0x0ull);
    {   /* 0081e2db CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x81e2e0u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0081e2e0u);
    s3_instruction(c, 0x0081e2e0u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 0081e2e0 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0081e2e4u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 0081e2e4 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0081e2e7u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081e2f7; }  /* 0081e2e7 JE 0x81e2f7 */
    s3_instruction(c, 0x0081e2e9u, 2u, 0x6aull, 0x0ull);
    {   /* 0081e2e9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081e2ebu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0081e2eb LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0081e2eeu, 5u, 0xffc0a951e8ull, 0x0ull);
    {   /* 0081e2ee CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x81e2f3u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0081e2f3u);
    s3_instruction(c, 0x0081e2f3u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0081e2f3 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0081e2f7: ;
    s3_instruction(c, 0x0081e2f7u, 6u, 0x5e4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5e4u));  /* 0081e2f7 MOV EAX,dword ptr [ESI + 0x5e4] */
    s3_instruction(c, 0x0081e2fdu, 7u, 0x44787848dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 4u + 0x447u);  /* 0081e2fd LEA EAX,dword ptr [EDI + EAX*0x4 + 0x447] */
    s3_instruction(c, 0x0081e304u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0081e304 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0081e306u, 2u, 0xc085ull, 0x0ull);
    {   /* 0081e306 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081e308u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081e30d; }  /* 0081e308 JE 0x81e30d */
    s3_instruction(c, 0x0081e30au, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0081e30a MOV EAX,dword ptr [EAX + -0x4] */
L_0081e30d: ;
    s3_instruction(c, 0x0081e30du, 6u, 0x604be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x604u));  /* 0081e30d MOV EDI,dword ptr [ESI + 0x604] */
    s3_instruction(c, 0x0081e313u, 2u, 0xff85ull, 0x0ull);
    {   /* 0081e313 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081e315u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0081e33d; }  /* 0081e315 JNE 0x81e33d */
    s3_instruction(c, 0x0081e317u, 6u, 0x5e08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5e0u));  /* 0081e317 MOV ECX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x0081e31du, 3u, 0x84d39ull, 0x0ull);
    {   /* 0081e31d CMP dword ptr [EBP + 0x8],ECX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081e320u, 2u, 0xe7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0081e330; }  /* 0081e320 JL 0x81e330 */
    s3_instruction(c, 0x0081e322u, 3u, 0x18c183ull, 0x0ull);
    {   /* 0081e322 ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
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
    s3_instruction(c, 0x0081e325u, 2u, 0xc83bull, 0x0ull);
    {   /* 0081e325 CMP ECX,EAX */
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
    s3_instruction(c, 0x0081e327u, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0081e32b; }  /* 0081e327 JL 0x81e32b */
    s3_instruction(c, 0x0081e329u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0081e329 MOV ECX,EAX */
L_0081e32b: ;
    s3_instruction(c, 0x0081e32bu, 3u, 0x84d39ull, 0x0ull);
    {   /* 0081e32b CMP dword ptr [EBP + 0x8],ECX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081e32eu, 2u, 0xd7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0081e33d; }  /* 0081e32e JL 0x81e33d */
L_0081e330: ;
    s3_instruction(c, 0x0081e330u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0081e330 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081e333u, 6u, 0xbf041015ffull, 0x0ull);
    {   /* 0081e333 CALL dword ptr [0xbf0410] */
        uint32_t t_ = rd32(0xbf0410u);
        c->r[4] -= 4; wr32(c->r[4], 0x81e339u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0081e339u);
    s3_instruction(c, 0x0081e339u, 2u, 0xc033ull, 0x0ull);
    {   /* 0081e339 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081e33bu, 2u, 0x63ebull, 0x0ull);
    goto L_0081e3a0;  /* 0081e33b JMP 0x81e3a0 */
L_0081e33d: ;
    s3_instruction(c, 0x0081e33du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0081e33d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0081e340u, 6u, 0x5e08e2bull, 0x0ull);
    {   /* 0081e340 SUB ECX,dword ptr [ESI + 0x5e0] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x5e0u));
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
    s3_instruction(c, 0x0081e346u, 2u, 0x46aull, 0x0ull);
    {   /* 0081e346 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081e348u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0081e348 MOV EAX,ECX */
    s3_instruction(c, 0x0081e34au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0081e34a CDQ */
    s3_instruction(c, 0x0081e34bu, 1u, 0x5eull, 0x0ull);
    {   /* 0081e34b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0081e34cu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x81e34cu);  /* 0081e34c IDIV ESI */
    s3_instruction(c, 0x0081e34eu, 2u, 0x46aull, 0x0ull);
    {   /* 0081e34e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081e350u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0081e350 MOV ESI,EAX */
    s3_instruction(c, 0x0081e352u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0081e352 MOV EAX,ECX */
    s3_instruction(c, 0x0081e354u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0081e354 CDQ */
    s3_instruction(c, 0x0081e355u, 1u, 0x59ull, 0x0ull);
    {   /* 0081e355 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0081e356u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x81e356u);  /* 0081e356 IDIV ECX */
    s3_instruction(c, 0x0081e358u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 0081e358 MOV ECX,EDX */
    s3_instruction(c, 0x0081e35au, 2u, 0xd233ull, 0x0ull);
    {   /* 0081e35a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081e35cu, 2u, 0xff85ull, 0x0ull);
    {   /* 0081e35c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081e35eu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081e379; }  /* 0081e35e JE 0x81e379 */
    s3_instruction(c, 0x0081e360u, 3u, 0x6fe83ull, 0x0ull);
    {   /* 0081e360 CMP ESI,0x6 */
        uint32_t a_ = c->r[6], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081e363u, 2u, 0x147cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0081e379; }  /* 0081e363 JL 0x81e379 */
    s3_instruction(c, 0x0081e365u, 2u, 0x66aull, 0x0ull);
    {   /* 0081e365 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081e367u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0081e367 MOV EAX,ESI */
    s3_instruction(c, 0x0081e369u, 1u, 0x5full, 0x0ull);
    {   /* 0081e369 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0081e36au, 2u, 0xf7f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[7]), 0x81e36au);  /* 0081e36a DIV EDI */
    s3_instruction(c, 0x0081e36cu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0081e36c MOV EDX,EAX */
    s3_instruction(c, 0x0081e36eu, 3u, 0xfad26bull, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], 0xfffffffau);  /* 0081e36e IMUL EDX,EDX,-0x6 */
    s3_instruction(c, 0x0081e371u, 2u, 0xf203ull, 0x0ull);
    {   /* 0081e371 ADD ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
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
    s3_instruction(c, 0x0081e373u, 3u, 0x810c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 4u);  /* 0081e373 LEA ECX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x0081e376u, 3u, 0x80148dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[0] * 4u);  /* 0081e376 LEA EDX,dword ptr [EAX + EAX*0x4] */
L_0081e379: ;
    s3_instruction(c, 0x0081e379u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0081e379 MOV EAX,ESI */
    s3_instruction(c, 0x0081e37bu, 3u, 0x22c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x22u);  /* 0081e37b IMUL EAX,EAX,0x22 */
    s3_instruction(c, 0x0081e37eu, 3u, 0xc90c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 8u);  /* 0081e37e LEA ECX,dword ptr [ECX + ECX*0x8] */
    s3_instruction(c, 0x0081e381u, 3u, 0x8a0c8dull, 0x0ull);
    c->r[1] = (c->r[2] + c->r[1] * 4u);  /* 0081e381 LEA ECX,dword ptr [EDX + ECX*0x4] */
    s3_instruction(c, 0x0081e384u, 3u, 0x52508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x52u);  /* 0081e384 LEA EDX,dword ptr [EAX + 0x52] */
    s3_instruction(c, 0x0081e387u, 1u, 0x52ull, 0x0ull);
    {   /* 0081e387 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081e388u, 3u, 0x28518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x28u);  /* 0081e388 LEA EDX,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x0081e38bu, 1u, 0x52ull, 0x0ull);
    {   /* 0081e38b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081e38cu, 3u, 0x32c083ull, 0x0ull);
    {   /* 0081e38c ADD EAX,0x32 */
        uint32_t a_ = c->r[0], b_ = 0x32u;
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
    s3_instruction(c, 0x0081e38fu, 1u, 0x50ull, 0x0ull);
    {   /* 0081e38f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081e390u, 3u, 0x8c183ull, 0x0ull);
    {   /* 0081e390 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x0081e393u, 1u, 0x51ull, 0x0ull);
    {   /* 0081e393 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081e394u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0081e394 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081e397u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0081e397 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x81e39du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0081e39du);
    s3_instruction(c, 0x0081e39du, 2u, 0x16aull, 0x0ull);
    {   /* 0081e39d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081e39fu, 1u, 0x58ull, 0x0ull);
    {   /* 0081e39f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0081e3a0: ;
    s3_instruction(c, 0x0081e3a0u, 1u, 0x5full, 0x0ull);
    {   /* 0081e3a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0081e3a1u, 1u, 0x5eull, 0x0ull);
    {   /* 0081e3a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0081e3a2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0081e3a2 LEAVE */
    s3_instruction(c, 0x0081e3a3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0081e3a3 RET 0x8 */
}
