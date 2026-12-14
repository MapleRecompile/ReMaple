#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a240a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a240a2u, 5u, 0xaec7ebb8ull, 0x0ull);
    c->r[0] = 0xaec7ebu;  /* 00a240a2 MOV EAX,0xaec7eb */
    s3_instruction(c, 0x00a240a7u, 5u, 0x3caece8ull, 0x0ull);
    {   /* 00a240a7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa240acu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a240acu);
    s3_instruction(c, 0x00a240acu, 3u, 0x54ec83ull, 0x0ull);
    {   /* 00a240ac SUB ESP,0x54 */
        uint32_t a_ = c->r[4], b_ = 0x54u;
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
    s3_instruction(c, 0x00a240afu, 1u, 0x53ull, 0x0ull);
    {   /* 00a240af PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a240b0u, 1u, 0x56ull, 0x0ull);
    {   /* 00a240b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a240b1u, 1u, 0x57ull, 0x0ull);
    {   /* 00a240b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a240b2u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a240b2 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a240b4u, 1u, 0x53ull, 0x0ull);
    {   /* 00a240b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a240b5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a240b5 MOV EDI,ECX */
    s3_instruction(c, 0x00a240b7u, 5u, 0xc868ull, 0x0ull);
    {   /* 00a240b7 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a240bcu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00a240bc MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00a240bfu, 5u, 0xffa61b33e8ull, 0x0ull);
    {   /* 00a240bf CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa240c4u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a240c4u);
    s3_instruction(c, 0x00a240c4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a240c4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a240c6u, 6u, 0x393840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a2445f; }  /* 00a240c6 JE 0xa2445f */
    s3_instruction(c, 0x00a240ccu, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 00a240cc MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00a240d2u, 5u, 0xffa88ca4e8ull, 0x0ull);
    {   /* 00a240d2 CALL 0x4acd7b */
        c->r[4] -= 4; wr32(c->r[4], 0xa240d7u);
        recomp_call(c, 0x4acd7bu);
    }
    s3_verify_return(c, 0x00a240d7u);
    s3_instruction(c, 0x00a240d7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a240d7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a240d9u, 6u, 0x380850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2445f; }  /* 00a240d9 JNE 0xa2445f */
    s3_instruction(c, 0x00a240dfu, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 00a240df MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00a240e4u, 6u, 0x56c9839ull, 0x0ull);
    {   /* 00a240e4 CMP dword ptr [EAX + 0x56c],EBX */
        uint32_t ad_ = (c->r[0] + 0x56cu);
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
    s3_instruction(c, 0x00a240eau, 2u, 0x147eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a24100; }  /* 00a240ea JLE 0xa24100 */
    s3_instruction(c, 0x00a240ecu, 1u, 0x53ull, 0x0ull);
    {   /* 00a240ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a240edu, 1u, 0x53ull, 0x0ull);
    {   /* 00a240ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a240eeu, 1u, 0x53ull, 0x0ull);
    {   /* 00a240ee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a240efu, 1u, 0x53ull, 0x0ull);
    {   /* 00a240ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a240f0u, 1u, 0x51ull, 0x0ull);
    {   /* 00a240f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a240f1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a240f1 MOV EAX,ESP */
    s3_instruction(c, 0x00a240f3u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a240f3 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a240f6u, 5u, 0x10a68ull, 0x0ull);
    {   /* 00a240f6 PUSH 0x10a */
        uint32_t v_ = 0x10au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a240fbu, 5u, 0x2abe9ull, 0x0ull);
    goto L_00a243ab;  /* 00a240fb JMP 0xa243ab */
L_00a24100: ;
    s3_instruction(c, 0x00a24100u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00a24100 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a24103u, 1u, 0x50ull, 0x0ull);
    {   /* 00a24103 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24104u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a24104 MOV ECX,EDI */
    s3_instruction(c, 0x00a24106u, 5u, 0xffa01c00e8ull, 0x0ull);
    {   /* 00a24106 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa2410bu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a2410bu);
    s3_instruction(c, 0x00a2410bu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a2410b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2410eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a2410e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a24111u, 2u, 0x56aull, 0x0ull);
    {   /* 00a24111 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24113u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a24113 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a24116u, 1u, 0x51ull, 0x0ull);
    {   /* 00a24116 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24117u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a24117 MOV ECX,EAX */
    s3_instruction(c, 0x00a24119u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a24119 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a2411cu, 5u, 0xffa041d6e8ull, 0x0ull);
    {   /* 00a2411c CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24121u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x00a24121u);
    s3_instruction(c, 0x00a24121u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00a24121 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a24124u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a24124 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a24127u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00a24127 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00a2412au, 5u, 0xffa04792e8ull, 0x0ull);
    {   /* 00a2412a CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2412fu);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x00a2412fu);
    s3_instruction(c, 0x00a2412fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a2412f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24133u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a24133 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a24136u, 5u, 0xffa0487ce8ull, 0x0ull);
    {   /* 00a24136 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2413bu);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x00a2413bu);
    s3_instruction(c, 0x00a2413bu, 2u, 0xf33bull, 0x0ull);
    {   /* 00a2413b CMP ESI,EBX */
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
    s3_instruction(c, 0x00a2413du, 6u, 0x31c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a2445f; }  /* 00a2413d JE 0xa2445f */
    s3_instruction(c, 0x00a24143u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a24143 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a24145u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a24145 MOV ECX,ESI */
    s3_instruction(c, 0x00a24147u, 3u, 0x1850ffull, 0x0ull);
    {   /* 00a24147 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0xa2414au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a2414au);
    s3_instruction(c, 0x00a2414au, 3u, 0x3f883ull, 0x0ull);
    {   /* 00a2414a CMP EAX,0x3 */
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
    s3_instruction(c, 0x00a2414du, 6u, 0x30c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2445f; }  /* 00a2414d JNE 0xa2445f */
    s3_instruction(c, 0x00a24153u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a24153 MOV ECX,ESI */
    s3_instruction(c, 0x00a24155u, 5u, 0xffabfea9e8ull, 0x0ull);
    {   /* 00a24155 CALL 0x4e4003 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2415au);
        recomp_call(c, 0x4e4003u);
    }
    s3_verify_return(c, 0x00a2415au);
    s3_instruction(c, 0x00a2415au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2415a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2415cu, 6u, 0xea840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a2424c; }  /* 00a2415c JE 0xa2424c */
    s3_instruction(c, 0x00a24162u, 5u, 0xbe78d8a1ull, 0x0ull);
    c->r[0] = rd32(0xbe78d8u);  /* 00a24162 MOV EAX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00a24167u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a24167 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a2416au, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00a2416a MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00a2416du, 5u, 0xffa045cbe8ull, 0x0ull);
    {   /* 00a2416d CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa24172u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a24172u);
    s3_instruction(c, 0x00a24172u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a24172 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a24175u, 1u, 0x50ull, 0x0ull);
    {   /* 00a24175 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24176u, 5u, 0xffbb0966e8ull, 0x0ull);
    {   /* 00a24176 CALL 0x5d4ae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2417bu);
        CALL_FN(005d4ae1);
    }
    s3_verify_return(c, 0x00a2417bu);
    s3_instruction(c, 0x00a2417bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2417b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2417du, 1u, 0x53ull, 0x0ull);
    {   /* 00a2417d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2417eu, 6u, 0xb5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a24239; }  /* 00a2417e JE 0xa24239 */
    s3_instruction(c, 0x00a24184u, 5u, 0x1f468ull, 0x0ull);
    {   /* 00a24184 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24189u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a24189 MOV ECX,EDI */
    s3_instruction(c, 0x00a2418bu, 5u, 0xffa61a67e8ull, 0x0ull);
    {   /* 00a2418b CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24190u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a24190u);
    s3_instruction(c, 0x00a24190u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a24190 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24192u, 6u, 0x2c7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a2445f; }  /* 00a24192 JE 0xa2445f */
    s3_instruction(c, 0x00a24198u, 2u, 0x506aull, 0x0ull);
    {   /* 00a24198 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2419au, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a2419a LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a2419du, 5u, 0xffcc882ce8ull, 0x0ull);
    {   /* 00a2419d CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa241a2u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a241a2u);
    s3_instruction(c, 0x00a241a2u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a241a2 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a241a9u, 5u, 0xfff630a9e8ull, 0x0ull);
    {   /* 00a241a9 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa241aeu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a241aeu);
    s3_instruction(c, 0x00a241aeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a241ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a241afu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a241af LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a241b2u, 5u, 0xff9e23efe8ull, 0x0ull);
    {   /* 00a241b2 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa241b7u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a241b7u);
    s3_instruction(c, 0x00a241b7u, 2u, 0x86aull, 0x0ull);
    {   /* 00a241b7 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a241b9u, 3u, 0x18c683ull, 0x0ull);
    {   /* 00a241b9 ADD ESI,0x18 */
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
    s3_instruction(c, 0x00a241bcu, 1u, 0x56ull, 0x0ull);
    {   /* 00a241bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a241bdu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a241bd LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a241c0u, 5u, 0xffa47e47e8ull, 0x0ull);
    {   /* 00a241c0 CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0xa241c5u);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x00a241c5u);
    s3_instruction(c, 0x00a241c5u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a241c5 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a241cbu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00a241cb LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a241ceu, 1u, 0x50ull, 0x0ull);
    {   /* 00a241ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a241cfu, 5u, 0xffa721a7e8ull, 0x0ull);
    {   /* 00a241cf CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa241d4u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a241d4u);
    s3_instruction(c, 0x00a241d4u, 10u, 0x1000020a487c7ull, 0x0ull);
    wr32((c->r[7] + 0x20a4u), (uint32_t)(0x1u));  /* 00a241d4 MOV dword ptr [EDI + 0x20a4],0x1 */
    s3_instruction(c, 0x00a241deu, 5u, 0xfff63074e8ull, 0x0ull);
    {   /* 00a241de CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa241e3u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a241e3u);
    s3_instruction(c, 0x00a241e3u, 1u, 0x53ull, 0x0ull);
    {   /* 00a241e3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a241e4u, 1u, 0x53ull, 0x0ull);
    {   /* 00a241e4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a241e5u, 1u, 0x53ull, 0x0ull);
    {   /* 00a241e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a241e6u, 1u, 0x53ull, 0x0ull);
    {   /* 00a241e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a241e7u, 1u, 0x51ull, 0x0ull);
    {   /* 00a241e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a241e8u, 6u, 0x20a88789ull, 0x0ull);
    wr32((c->r[7] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a241e8 MOV dword ptr [EDI + 0x20a8],EAX */
    s3_instruction(c, 0x00a241eeu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a241ee MOV EAX,ESP */
    s3_instruction(c, 0x00a241f0u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a241f0 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a241f3u, 5u, 0x17b68ull, 0x0ull);
    {   /* 00a241f3 PUSH 0x17b */
        uint32_t v_ = 0x17bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a241f8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a241f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a241f9u, 5u, 0xffd7a607e8ull, 0x0ull);
    {   /* 00a241f9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa241feu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a241feu);
    s3_instruction(c, 0x00a241feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a241fe MOV ECX,EAX */
    s3_instruction(c, 0x00a24200u, 5u, 0xff9e2250e8ull, 0x0ull);
    {   /* 00a24200 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24205u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a24205u);
    s3_instruction(c, 0x00a24205u, 5u, 0xfff6e9f3e8ull, 0x0ull);
    {   /* 00a24205 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0xa2420au);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x00a2420au);
    s3_instruction(c, 0x00a2420au, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a2420a ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a2420du, 3u, 0x6f883ull, 0x0ull);
    {   /* 00a2420d CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24210u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2422d; }  /* 00a24210 JNE 0xa2422d */
    s3_instruction(c, 0x00a24212u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00a24212 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00a24217u, 10u, 0x8729000037fc80c7ull, 0x393ull);
    wr32((c->r[0] + 0x37fcu), (uint32_t)(0x3938729u));  /* 00a24217 MOV dword ptr [EAX + 0x37fc],0x3938729 */
    s3_instruction(c, 0x00a24221u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00a24221 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00a24227u, 1u, 0x53ull, 0x0ull);
    {   /* 00a24227 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24228u, 5u, 0xfffe0b9de8ull, 0x0ull);
    {   /* 00a24228 CALL 0xa04dca */
        c->r[4] -= 4; wr32(c->r[4], 0xa2422du);
        recomp_call(c, 0xa04dcau);
    }
    s3_verify_return(c, 0x00a2422du);
L_00a2422d: ;
    s3_instruction(c, 0x00a2422du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a2422d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24231u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a24231 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a24234u, 5u, 0x221e9ull, 0x0ull);
    goto L_00a2445a;  /* 00a24234 JMP 0xa2445a */
L_00a24239: ;
    s3_instruction(c, 0x00a24239u, 1u, 0x53ull, 0x0ull);
    {   /* 00a24239 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2423au, 1u, 0x53ull, 0x0ull);
    {   /* 00a2423a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2423bu, 1u, 0x53ull, 0x0ull);
    {   /* 00a2423b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2423cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a2423c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2423du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a2423d MOV EAX,ESP */
    s3_instruction(c, 0x00a2423fu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a2423f MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a24242u, 5u, 0x17a68ull, 0x0ull);
    {   /* 00a24242 PUSH 0x17a */
        uint32_t v_ = 0x17au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24247u, 5u, 0x15fe9ull, 0x0ull);
    goto L_00a243ab;  /* 00a24247 JMP 0xa243ab */
L_00a2424c: ;
    s3_instruction(c, 0x00a2424cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00a2424c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a2424fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2424f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24250u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a24250 MOV ECX,EDI */
    s3_instruction(c, 0x00a24252u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a24252 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a24255u, 5u, 0xffa01ab1e8ull, 0x0ull);
    {   /* 00a24255 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa2425au);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a2425au);
    s3_instruction(c, 0x00a2425au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a2425a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a2425du, 3u, 0x3d70ffull, 0x0ull);
    {   /* 00a2425d PUSH dword ptr [EAX + 0x3d] */
        uint32_t v_ = rd32((c->r[0] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24260u, 3u, 0x39c083ull, 0x0ull);
    {   /* 00a24260 ADD EAX,0x39 */
        uint32_t a_ = c->r[0], b_ = 0x39u;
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
    s3_instruction(c, 0x00a24263u, 1u, 0x50ull, 0x0ull);
    {   /* 00a24263 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24264u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00a24264 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a2426bu, 5u, 0xffa5046de8ull, 0x0ull);
    {   /* 00a2426b CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa24270u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00a24270u);
    s3_instruction(c, 0x00a24270u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00a24270 MOVSX EAX,AX */
    s3_instruction(c, 0x00a24273u, 1u, 0x59ull, 0x0ull);
    {   /* 00a24273 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a24274u, 5u, 0x3e8beull, 0x0ull);
    c->r[6] = 0x3e8u;  /* 00a24274 MOV ESI,0x3e8 */
    s3_instruction(c, 0x00a24279u, 1u, 0x59ull, 0x0ull);
    {   /* 00a24279 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a2427au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a2427a CDQ */
    s3_instruction(c, 0x00a2427bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a2427b MOV ECX,ESI */
    s3_instruction(c, 0x00a2427du, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0xa2427du);  /* 00a2427d IDIV ECX */
    s3_instruction(c, 0x00a2427fu, 3u, 0x1f883ull, 0x0ull);
    {   /* 00a2427f CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24282u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2428b; }  /* 00a24282 JNE 0xa2428b */
    s3_instruction(c, 0x00a24284u, 5u, 0x989692beull, 0x0ull);
    c->r[6] = 0x989692u;  /* 00a24284 MOV ESI,0x989692 */
    s3_instruction(c, 0x00a24289u, 2u, 0x41ebull, 0x0ull);
    goto L_00a242cc;  /* 00a24289 JMP 0xa242cc */
L_00a2428b: ;
    s3_instruction(c, 0x00a2428bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a2428b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a2428eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2428e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2428fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a2428f MOV ECX,EDI */
    s3_instruction(c, 0x00a24291u, 5u, 0xffa01a75e8ull, 0x0ull);
    {   /* 00a24291 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa24296u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a24296u);
    s3_instruction(c, 0x00a24296u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 00a24296 MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x00a2429du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a2429d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a242a0u, 3u, 0x3d70ffull, 0x0ull);
    {   /* 00a242a0 PUSH dword ptr [EAX + 0x3d] */
        uint32_t v_ = rd32((c->r[0] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a242a3u, 3u, 0x39c083ull, 0x0ull);
    {   /* 00a242a3 ADD EAX,0x39 */
        uint32_t a_ = c->r[0], b_ = 0x39u;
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
    s3_instruction(c, 0x00a242a6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a242a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a242a7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a242a7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a242abu, 5u, 0xffa5042de8ull, 0x0ull);
    {   /* 00a242ab CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa242b0u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00a242b0u);
    s3_instruction(c, 0x00a242b0u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00a242b0 MOVSX EAX,AX */
    s3_instruction(c, 0x00a242b3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a242b3 CDQ */
    s3_instruction(c, 0x00a242b4u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0xa242b4u);  /* 00a242b4 IDIV ESI */
    s3_instruction(c, 0x00a242b6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a242b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a242b7u, 1u, 0x59ull, 0x0ull);
    {   /* 00a242b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a242b8u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a242b8 MOV ESI,EAX */
    s3_instruction(c, 0x00a242bau, 1u, 0x4eull, 0x0ull);
    {   /* 00a242ba DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a242bbu, 1u, 0x4eull, 0x0ull);
    {   /* 00a242bb DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a242bcu, 2u, 0xdef7ull, 0x0ull);
    {   /* 00a242bc NEG ESI */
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
    s3_instruction(c, 0x00a242beu, 2u, 0xf61bull, 0x0ull);
    {   /* 00a242be SBB ESI,ESI */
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
    s3_instruction(c, 0x00a242c0u, 6u, 0xfeced2f0e681ull, 0x0ull);
    {   /* 00a242c0 AND ESI,0xfeced2f0 */
        uint32_t r_ = (c->r[6] & 0xfeced2f0u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a242c6u, 6u, 0x1312d18c681ull, 0x0ull);
    {   /* 00a242c6 ADD ESI,0x1312d18 */
        uint32_t a_ = c->r[6], b_ = 0x1312d18u;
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
L_00a242cc: ;
    s3_instruction(c, 0x00a242ccu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a242cc LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a242cfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a242cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a242d0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a242d0 MOV ECX,EDI */
    s3_instruction(c, 0x00a242d2u, 5u, 0xffa01a34e8ull, 0x0ull);
    {   /* 00a242d2 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa242d7u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a242d7u);
    s3_instruction(c, 0x00a242d7u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a242d7 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a242dau, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00a242da MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00a242e0u, 1u, 0x53ull, 0x0ull);
    {   /* 00a242e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a242e1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a242e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a242e2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a242e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a242e3u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00a242e3 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a242eau, 5u, 0xffd3d407e8ull, 0x0ull);
    {   /* 00a242ea CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa242efu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00a242efu);
    s3_instruction(c, 0x00a242efu, 3u, 0xe45d39ull, 0x0ull);
    {   /* 00a242ef CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00a242f2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a242f2 MOV ESI,EAX */
    s3_instruction(c, 0x00a242f4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a242f4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a242f8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24306; }  /* 00a242f8 JE 0xa24306 */
    s3_instruction(c, 0x00a242fau, 1u, 0x53ull, 0x0ull);
    {   /* 00a242fa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a242fbu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a242fb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a242feu, 5u, 0xffa04941e8ull, 0x0ull);
    {   /* 00a242fe CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24303u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00a24303u);
    s3_instruction(c, 0x00a24303u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00a24303 MOV dword ptr [EBP + -0x1c],EBX */
L_00a24306: ;
    s3_instruction(c, 0x00a24306u, 4u, 0x1f045f6ull, 0x0ull);
    {   /* 00a24306 TEST byte ptr [EBP + -0x10],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2430au, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00a2430a MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a24311u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24324; }  /* 00a24311 JE 0xa24324 */
    s3_instruction(c, 0x00a24313u, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 00a24313 CMP dword ptr [EBP + -0x24],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00a24316u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24324; }  /* 00a24316 JE 0xa24324 */
    s3_instruction(c, 0x00a24318u, 1u, 0x53ull, 0x0ull);
    {   /* 00a24318 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24319u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a24319 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a2431cu, 5u, 0xffa04923e8ull, 0x0ull);
    {   /* 00a2431c CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24321u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00a24321u);
    s3_instruction(c, 0x00a24321u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 00a24321 MOV dword ptr [EBP + -0x24],EBX */
L_00a24324: ;
    s3_instruction(c, 0x00a24324u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a24324 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24328u, 3u, 0xcc5d39ull, 0x0ull);
    {   /* 00a24328 CMP dword ptr [EBP + -0x34],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    s3_instruction(c, 0x00a2432bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24336; }  /* 00a2432b JE 0xa24336 */
    s3_instruction(c, 0x00a2432du, 1u, 0x53ull, 0x0ull);
    {   /* 00a2432d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2432eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a2432e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a24331u, 5u, 0xffa0490ee8ull, 0x0ull);
    {   /* 00a24331 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24336u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00a24336u);
L_00a24336: ;
    s3_instruction(c, 0x00a24336u, 2u, 0xf33bull, 0x0ull);
    {   /* 00a24336 CMP ESI,EBX */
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
    s3_instruction(c, 0x00a24338u, 6u, 0xbc840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a243fa; }  /* 00a24338 JE 0xa243fa */
    s3_instruction(c, 0x00a2433eu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00a2433e MOV dword ptr [EBP + -0x10],EBX */
L_00a24341: ;
    s3_instruction(c, 0x00a24341u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a24341 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24344u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 00a24344 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00a2434au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a2434a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a2434du, 1u, 0x50ull, 0x0ull);
    {   /* 00a2434d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2434eu, 5u, 0xfff0a8bfe8ull, 0x0ull);
    {   /* 00a2434e CALL 0x92ec12 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24353u);
        CALL_FN(0092ec12);
    }
    s3_verify_return(c, 0x00a24353u);
    s3_instruction(c, 0x00a24353u, 3u, 0xd45d39ull, 0x0ull);
    {   /* 00a24353 CMP dword ptr [EBP + -0x2c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x00a24356u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00a24356 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a24359u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24367; }  /* 00a24359 JE 0xa24367 */
    s3_instruction(c, 0x00a2435bu, 1u, 0x53ull, 0x0ull);
    {   /* 00a2435b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2435cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a2435c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a2435fu, 5u, 0xffad14b4e8ull, 0x0ull);
    {   /* 00a2435f CALL 0x4f5818 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24364u);
        recomp_call(c, 0x4f5818u);
    }
    s3_verify_return(c, 0x00a24364u);
    s3_instruction(c, 0x00a24364u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 00a24364 MOV dword ptr [EBP + -0x2c],EBX */
L_00a24367: ;
    s3_instruction(c, 0x00a24367u, 2u, 0xf33bull, 0x0ull);
    {   /* 00a24367 CMP ESI,EBX */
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
    s3_instruction(c, 0x00a24369u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2438c; }  /* 00a24369 JE 0xa2438c */
    s3_instruction(c, 0x00a2436bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a2436b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a2436eu, 3u, 0x18568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x18u));  /* 00a2436e MOV EDX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00a24371u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 00a24371 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00a24374u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00a24374 ADD ECX,0x18 */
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
    s3_instruction(c, 0x00a24377u, 2u, 0x113bull, 0x0ull);
    {   /* 00a24377 CMP EDX,dword ptr [ECX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24379u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a24383; }  /* 00a24379 JNE 0xa24383 */
    s3_instruction(c, 0x00a2437bu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a2437b MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a2437eu, 3u, 0x4413bull, 0x0ull);
    {   /* 00a2437e CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24381u, 2u, 0x7774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a243fa; }  /* 00a24381 JE 0xa243fa */
L_00a24383: ;
    s3_instruction(c, 0x00a24383u, 3u, 0xf045ffull, 0x0ull);
    {   /* 00a24383 INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00a24386u, 4u, 0x3f07d83ull, 0x0ull);
    {   /* 00a24386 CMP dword ptr [EBP + -0x10],0x3 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2438au, 2u, 0xb57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a24341; }  /* 00a2438a JL 0xa24341 */
L_00a2438c: ;
    s3_instruction(c, 0x00a2438cu, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 00a2438c MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00a24391u, 6u, 0x1edc808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1edcu));  /* 00a24391 MOV EAX,dword ptr [EAX + 0x1edc] */
    s3_instruction(c, 0x00a24397u, 3u, 0x145839ull, 0x0ull);
    {   /* 00a24397 CMP dword ptr [EAX + 0x14],EBX */
        uint32_t ad_ = (c->r[0] + 0x14u);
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
    s3_instruction(c, 0x00a2439au, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a243c5; }  /* 00a2439a JE 0xa243c5 */
    s3_instruction(c, 0x00a2439cu, 1u, 0x53ull, 0x0ull);
    {   /* 00a2439c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2439du, 1u, 0x53ull, 0x0ull);
    {   /* 00a2439d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2439eu, 1u, 0x53ull, 0x0ull);
    {   /* 00a2439e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2439fu, 1u, 0x53ull, 0x0ull);
    {   /* 00a2439f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a243a0u, 1u, 0x51ull, 0x0ull);
    {   /* 00a243a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a243a1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a243a1 MOV EAX,ESP */
    s3_instruction(c, 0x00a243a3u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a243a3 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a243a6u, 5u, 0x18068ull, 0x0ull);
    {   /* 00a243a6 PUSH 0x180 */
        uint32_t v_ = 0x180u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a243ab: ;
    s3_instruction(c, 0x00a243abu, 1u, 0x50ull, 0x0ull);
    {   /* 00a243ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a243acu, 5u, 0xffd7a454e8ull, 0x0ull);
    {   /* 00a243ac CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa243b1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a243b1u);
    s3_instruction(c, 0x00a243b1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a243b1 MOV ECX,EAX */
    s3_instruction(c, 0x00a243b3u, 5u, 0xff9e209de8ull, 0x0ull);
    {   /* 00a243b3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa243b8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a243b8u);
    s3_instruction(c, 0x00a243b8u, 5u, 0xfff6e620e8ull, 0x0ull);
    {   /* 00a243b8 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa243bdu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a243bdu);
    s3_instruction(c, 0x00a243bdu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a243bd ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a243c0u, 5u, 0x9ae9ull, 0x0ull);
    goto L_00a2445f;  /* 00a243c0 JMP 0xa2445f */
L_00a243c5: ;
    s3_instruction(c, 0x00a243c5u, 3u, 0x45839ull, 0x0ull);
    {   /* 00a243c5 CMP dword ptr [EAX + 0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x00a243c8u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a243fa; }  /* 00a243c8 JE 0xa243fa */
    s3_instruction(c, 0x00a243cau, 1u, 0x53ull, 0x0ull);
    {   /* 00a243ca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a243cbu, 1u, 0x53ull, 0x0ull);
    {   /* 00a243cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a243ccu, 1u, 0x53ull, 0x0ull);
    {   /* 00a243cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a243cdu, 1u, 0x53ull, 0x0ull);
    {   /* 00a243cd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a243ceu, 1u, 0x51ull, 0x0ull);
    {   /* 00a243ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a243cfu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a243cf MOV EAX,ESP */
    s3_instruction(c, 0x00a243d1u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00a243d1 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00a243d4u, 5u, 0x18168ull, 0x0ull);
    {   /* 00a243d4 PUSH 0x181 */
        uint32_t v_ = 0x181u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a243d9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a243d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a243dau, 5u, 0xffd7a426e8ull, 0x0ull);
    {   /* 00a243da CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa243dfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a243dfu);
    s3_instruction(c, 0x00a243dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a243df MOV ECX,EAX */
    s3_instruction(c, 0x00a243e1u, 5u, 0xff9e206fe8ull, 0x0ull);
    {   /* 00a243e1 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa243e6u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a243e6u);
    s3_instruction(c, 0x00a243e6u, 5u, 0xfff6e812e8ull, 0x0ull);
    {   /* 00a243e6 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0xa243ebu);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x00a243ebu);
    s3_instruction(c, 0x00a243ebu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a243eb ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a243eeu, 3u, 0x6f883ull, 0x0ull);
    {   /* 00a243ee CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a243f1u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a243fa; }  /* 00a243f1 JNE 0xa243fa */
    s3_instruction(c, 0x00a243f3u, 7u, 0x1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 00a243f3 MOV dword ptr [EBP + -0x14],0x1 */
L_00a243fa: ;
    s3_instruction(c, 0x00a243fau, 2u, 0x626aull, 0x0ull);
    {   /* 00a243fa PUSH 0x62 */
        uint32_t v_ = 0x62u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a243fcu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a243fc LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a243ffu, 5u, 0xffcc85cae8ull, 0x0ull);
    {   /* 00a243ff CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa24404u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a24404u);
    s3_instruction(c, 0x00a24404u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 00a24404 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a2440bu, 5u, 0xfff62e47e8ull, 0x0ull);
    {   /* 00a2440b CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24410u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a24410u);
    s3_instruction(c, 0x00a24410u, 1u, 0x50ull, 0x0ull);
    {   /* 00a24410 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24411u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a24411 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a24414u, 5u, 0xff9e218de8ull, 0x0ull);
    {   /* 00a24414 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24419u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a24419u);
    s3_instruction(c, 0x00a24419u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a24419 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2441cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a2441c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a2441fu, 5u, 0xffa03b50e8ull, 0x0ull);
    {   /* 00a2441f CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24424u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a24424u);
    s3_instruction(c, 0x00a24424u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a24424 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24427u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a24427 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a2442au, 5u, 0xff9e211ae8ull, 0x0ull);
    {   /* 00a2442a CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2442fu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a2442fu);
    s3_instruction(c, 0x00a2442fu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a2442f MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a24435u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00a24435 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a24438u, 1u, 0x50ull, 0x0ull);
    {   /* 00a24438 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24439u, 5u, 0xffa71f3de8ull, 0x0ull);
    {   /* 00a24439 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa2443eu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a2443eu);
    s3_instruction(c, 0x00a2443eu, 10u, 0x1000020a487c7ull, 0x0ull);
    wr32((c->r[7] + 0x20a4u), (uint32_t)(0x1u));  /* 00a2443e MOV dword ptr [EDI + 0x20a4],0x1 */
    s3_instruction(c, 0x00a24448u, 5u, 0xfff62e0ae8ull, 0x0ull);
    {   /* 00a24448 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2444du);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a2444du);
    s3_instruction(c, 0x00a2444du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a2444d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24451u, 6u, 0x20a88789ull, 0x0ull);
    wr32((c->r[7] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a24451 MOV dword ptr [EDI + 0x20a8],EAX */
    s3_instruction(c, 0x00a24457u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a24457 LEA ECX,dword ptr [EBP + -0x5c] */
L_00a2445a: ;
    s3_instruction(c, 0x00a2445au, 5u, 0xffa04892e8ull, 0x0ull);
    {   /* 00a2445a CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2445fu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a2445fu);
L_00a2445f: ;
    s3_instruction(c, 0x00a2445fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a2445f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a24462u, 1u, 0x5full, 0x0ull);
    {   /* 00a24462 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a24463u, 1u, 0x5eull, 0x0ull);
    {   /* 00a24463 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a24464u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a24464 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a2446bu, 1u, 0x5bull, 0x0ull);
    {   /* 00a2446b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a2446cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a2446c LEAVE */
    s3_instruction(c, 0x00a2446du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a2446d RET 0x4 */
}
void fn_00a24606(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a24606u, 5u, 0xaec828b8ull, 0x0ull);
    c->r[0] = 0xaec828u;  /* 00a24606 MOV EAX,0xaec828 */
    s3_instruction(c, 0x00a2460bu, 5u, 0x3c588e8ull, 0x0ull);
    {   /* 00a2460b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24610u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a24610u);
    s3_instruction(c, 0x00a24610u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a24610 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a24613u, 7u, 0xbe79103d83ull, 0x0ull);
    {   /* 00a24613 CMP dword ptr [0xbe7910],0x0 */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x00a2461au, 2u, 0x3475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a24650; }  /* 00a2461a JNE 0xa24650 */
    s3_instruction(c, 0x00a2461cu, 2u, 0x3b6aull, 0x0ull);
    {   /* 00a2461c PUSH 0x3b */
        uint32_t v_ = 0x3bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2461eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a2461e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a24621u, 5u, 0xffcc83a8e8ull, 0x0ull);
    {   /* 00a24621 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa24626u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a24626u);
    s3_instruction(c, 0x00a24626u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a24626 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24629u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a24629 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2462du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a2462d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a24630u, 5u, 0xffa0393fe8ull, 0x0ull);
    {   /* 00a24630 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24635u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a24635u);
    s3_instruction(c, 0x00a24635u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a24635 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a2463bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a2463b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a2463eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2463e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2463fu, 5u, 0xffa71d37e8ull, 0x0ull);
    {   /* 00a2463f CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa24644u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a24644u);
    s3_instruction(c, 0x00a24644u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a24644 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24648u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a24648 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a2464bu, 5u, 0xffa046a1e8ull, 0x0ull);
    {   /* 00a2464b CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24650u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a24650u);
L_00a24650: ;
    s3_instruction(c, 0x00a24650u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a24650 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a24653u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a24653 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a2465au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a2465a LEAVE */
    s3_instruction(c, 0x00a2465bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a2465b RET 0x4 */
}
void fn_00a26227(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a26227u, 1u, 0x55ull, 0x0ull);
    {   /* 00a26227 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26228u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a26228 MOV EBP,ESP */
    s3_instruction(c, 0x00a2622au, 1u, 0x51ull, 0x0ull);
    {   /* 00a2622a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2622bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a2622b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2622cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a2622c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a2622fu, 1u, 0x56ull, 0x0ull);
    {   /* 00a2622f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26230u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a26230 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26232u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 00a26232 MOV ECX,0xf4240 */
    s3_instruction(c, 0x00a26237u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a26237 MOV ESI,ECX */
    s3_instruction(c, 0x00a26239u, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0xa26239u);  /* 00a26239 DIV ESI */
    s3_instruction(c, 0x00a2623bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a2623b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2623cu, 2u, 0x646aull, 0x0ull);
    {   /* 00a2623c PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2623eu, 2u, 0xd233ull, 0x0ull);
    {   /* 00a2623e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26240u, 1u, 0x5eull, 0x0ull);
    {   /* 00a26240 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a26241u, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0xa26241u);  /* 00a26241 DIV ESI */
    s3_instruction(c, 0x00a26243u, 3u, 0x9fa83ull, 0x0ull);
    {   /* 00a26243 CMP EDX,0x9 */
        uint32_t a_ = c->r[2], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26246u, 6u, 0x87840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a262d3; }  /* 00a26246 JE 0xa262d3 */
    s3_instruction(c, 0x00a2624cu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a2624c MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a2624fu, 2u, 0xd233ull, 0x0ull);
    {   /* 00a2624f XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26251u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0xa26251u);  /* 00a26251 DIV ECX */
    s3_instruction(c, 0x00a26253u, 1u, 0x56ull, 0x0ull);
    {   /* 00a26253 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26254u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a26254 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26256u, 1u, 0x59ull, 0x0ull);
    {   /* 00a26256 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a26257u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0xa26257u);  /* 00a26257 DIV ECX */
    s3_instruction(c, 0x00a26259u, 3u, 0x9fa83ull, 0x0ull);
    {   /* 00a26259 CMP EDX,0x9 */
        uint32_t a_ = c->r[2], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2625cu, 2u, 0x7574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a262d3; }  /* 00a2625c JE 0xa262d3 */
    s3_instruction(c, 0x00a2625eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a2625e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a26261u, 5u, 0x2710beull, 0x0ull);
    c->r[6] = 0x2710u;  /* 00a26261 MOV ESI,0x2710 */
    s3_instruction(c, 0x00a26266u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a26266 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26268u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26268 MOV ECX,ESI */
    s3_instruction(c, 0x00a2626au, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0xa2626au);  /* 00a2626a DIV ECX */
    s3_instruction(c, 0x00a2626cu, 5u, 0x4e29b9ull, 0x0ull);
    c->r[1] = 0x4e29u;  /* 00a2626c MOV ECX,0x4e29 */
    s3_instruction(c, 0x00a26271u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a26271 CMP EAX,ECX */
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
    s3_instruction(c, 0x00a26273u, 2u, 0x5e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a262d3; }  /* 00a26273 JE 0xa262d3 */
    s3_instruction(c, 0x00a26275u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a26275 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a26278u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a26278 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2627au, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0xa2627au);  /* 00a2627a DIV ESI */
    s3_instruction(c, 0x00a2627cu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a2627c CMP EAX,ECX */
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
    s3_instruction(c, 0x00a2627eu, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a262d3; }  /* 00a2627e JE 0xa262d3 */
    s3_instruction(c, 0x00a26280u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a26280 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a26283u, 5u, 0x989680bfull, 0x0ull);
    c->r[7] = 0x989680u;  /* 00a26283 MOV EDI,0x989680 */
    s3_instruction(c, 0x00a26288u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a26288 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2628au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a2628a MOV ECX,EDI */
    s3_instruction(c, 0x00a2628cu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0xa2628cu);  /* 00a2628c DIV ECX */
    s3_instruction(c, 0x00a2628eu, 5u, 0xbf1c08beull, 0x0ull);
    c->r[6] = 0xbf1c08u;  /* 00a2628e MOV ESI,0xbf1c08 */
    s3_instruction(c, 0x00a26293u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26293 MOV ECX,ESI */
    s3_instruction(c, 0x00a26295u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00a26295 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00a26298u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00a26298 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a2629bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2629b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2629cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a2629c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a2629fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2629f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a262a0u, 5u, 0xfff1daf3e8ull, 0x0ull);
    {   /* 00a262a0 CALL 0x943d98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa262a5u);
        recomp_call(c, 0x943d98u);
    }
    s3_verify_return(c, 0x00a262a5u);
    s3_instruction(c, 0x00a262a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a262a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a262a7u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a262d3; }  /* 00a262a7 JE 0xa262d3 */
    s3_instruction(c, 0x00a262a9u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a262a9 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a262acu, 2u, 0xd233ull, 0x0ull);
    {   /* 00a262ac XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a262aeu, 2u, 0xf7f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[7]), 0xa262aeu);  /* 00a262ae DIV EDI */
    s3_instruction(c, 0x00a262b0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a262b0 MOV ECX,ESI */
    s3_instruction(c, 0x00a262b2u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00a262b2 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00a262b5u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00a262b5 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a262b8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a262b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a262b9u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a262b9 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a262bcu, 1u, 0x50ull, 0x0ull);
    {   /* 00a262bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a262bdu, 5u, 0xfff1dad6e8ull, 0x0ull);
    {   /* 00a262bd CALL 0x943d98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa262c2u);
        recomp_call(c, 0x943d98u);
    }
    s3_verify_return(c, 0x00a262c2u);
    s3_instruction(c, 0x00a262c2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a262c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a262c4u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a262d3; }  /* 00a262c4 JE 0xa262d3 */
    s3_instruction(c, 0x00a262c6u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a262c6 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a262c9u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a262c9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a262cbu, 3u, 0xf84d3bull, 0x0ull);
    {   /* 00a262cb CMP ECX,dword ptr [EBP + -0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffff8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a262ceu, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00a262ce SETE AL */
    s3_instruction(c, 0x00a262d1u, 2u, 0x2ebull, 0x0ull);
    goto L_00a262d5;  /* 00a262d1 JMP 0xa262d5 */
L_00a262d3: ;
    s3_instruction(c, 0x00a262d3u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a262d3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a262d5: ;
    s3_instruction(c, 0x00a262d5u, 1u, 0x5full, 0x0ull);
    {   /* 00a262d5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a262d6u, 1u, 0x5eull, 0x0ull);
    {   /* 00a262d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a262d7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a262d7 LEAVE */
    s3_instruction(c, 0x00a262d8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a262d8 RET */
}
static void body_00a262d9(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa26484u: goto L_00a26484;
    case 0xa26504u: goto L_00a26504;
    default: break;
    }
    s3_instruction(c, 0x00a262d9u, 5u, 0xaecaeab8ull, 0x0ull);
    c->r[0] = 0xaecaeau;  /* 00a262d9 MOV EAX,0xaecaea */
    s3_instruction(c, 0x00a262deu, 5u, 0x3a8b5e8ull, 0x0ull);
    {   /* 00a262de CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa262e3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a262e3u);
    s3_instruction(c, 0x00a262e3u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 00a262e3 SUB ESP,0x24 */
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
    s3_instruction(c, 0x00a262e6u, 1u, 0x53ull, 0x0ull);
    {   /* 00a262e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a262e7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a262e7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a262e9u, 6u, 0xbe79101d39ull, 0x0ull);
    {   /* 00a262e9 CMP dword ptr [0xbe7910],EBX */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x00a262efu, 1u, 0x56ull, 0x0ull);
    {   /* 00a262ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a262f0u, 1u, 0x57ull, 0x0ull);
    {   /* 00a262f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a262f1u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00a262f1 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00a262f4u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a26324; }  /* 00a262f4 JE 0xa26324 */
    s3_instruction(c, 0x00a262f6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a262f6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a262f9u, 5u, 0x9668ull, 0x0ull);
    {   /* 00a262f9 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a262feu, 1u, 0x50ull, 0x0ull);
    {   /* 00a262fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a262ffu, 5u, 0xffd78501e8ull, 0x0ull);
    {   /* 00a262ff CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26304u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a26304u);
    s3_instruction(c, 0x00a26304u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a26304 MOV ECX,EAX */
    s3_instruction(c, 0x00a26306u, 5u, 0xff9e014ae8ull, 0x0ull);
    {   /* 00a26306 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2630bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a2630bu);
    s3_instruction(c, 0x00a2630bu, 2u, 0xc6aull, 0x0ull);
    {   /* 00a2630b PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2630du, 1u, 0x50ull, 0x0ull);
    {   /* 00a2630d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2630eu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a2630e MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a26311u, 5u, 0xffa6a39fe8ull, 0x0ull);
    {   /* 00a26311 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26316u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a26316u);
    s3_instruction(c, 0x00a26316u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a26316 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2631au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a2631a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a2631du, 1u, 0x59ull, 0x0ull);
    {   /* 00a2631d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a2631eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a2631e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a2631fu, 5u, 0x160e9ull, 0x0ull);
    goto L_00a26484;  /* 00a2631f JMP 0xa26484 */
L_00a26324: ;
    s3_instruction(c, 0x00a26324u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 00a26324 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00a2632au, 5u, 0xfff396aae8ull, 0x0ull);
    {   /* 00a2632a CALL 0x95f9d9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2632fu);
        recomp_call(c, 0x95f9d9u);
    }
    s3_verify_return(c, 0x00a2632fu);
    s3_instruction(c, 0x00a2632fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2632f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26331u, 6u, 0x1cd850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a26504; }  /* 00a26331 JNE 0xa26504 */
    s3_instruction(c, 0x00a26337u, 5u, 0xffa116d0e8ull, 0x0ull);
    {   /* 00a26337 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa2633cu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a2633cu);
    s3_instruction(c, 0x00a2633cu, 6u, 0x1549839ull, 0x0ull);
    {   /* 00a2633c CMP dword ptr [EAX + 0x154],EBX */
        uint32_t ad_ = (c->r[0] + 0x154u);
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
    s3_instruction(c, 0x00a26342u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2636d; }  /* 00a26342 JE 0xa2636d */
    s3_instruction(c, 0x00a26344u, 1u, 0x53ull, 0x0ull);
    {   /* 00a26344 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26345u, 1u, 0x53ull, 0x0ull);
    {   /* 00a26345 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26346u, 1u, 0x53ull, 0x0ull);
    {   /* 00a26346 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26347u, 1u, 0x53ull, 0x0ull);
    {   /* 00a26347 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26348u, 1u, 0x51ull, 0x0ull);
    {   /* 00a26348 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26349u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a26349 MOV EAX,ESP */
    s3_instruction(c, 0x00a2634bu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a2634b MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a2634eu, 5u, 0x11568ull, 0x0ull);
    {   /* 00a2634e PUSH 0x115 */
        uint32_t v_ = 0x115u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26353u, 1u, 0x50ull, 0x0ull);
    {   /* 00a26353 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26354u, 5u, 0xffd784ace8ull, 0x0ull);
    {   /* 00a26354 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26359u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a26359u);
    s3_instruction(c, 0x00a26359u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a26359 MOV ECX,EAX */
    s3_instruction(c, 0x00a2635bu, 5u, 0xff9e00f5e8ull, 0x0ull);
    {   /* 00a2635b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26360u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a26360u);
    s3_instruction(c, 0x00a26360u, 5u, 0xfff6c678e8ull, 0x0ull);
    {   /* 00a26360 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa26365u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a26365u);
    s3_instruction(c, 0x00a26365u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a26365 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a26368u, 5u, 0x197e9ull, 0x0ull);
    goto L_00a26504;  /* 00a26368 JMP 0xa26504 */
L_00a2636d: ;
    s3_instruction(c, 0x00a2636du, 5u, 0xffa1169ae8ull, 0x0ull);
    {   /* 00a2636d CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa26372u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a26372u);
    s3_instruction(c, 0x00a26372u, 6u, 0x144808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x144u));  /* 00a26372 MOV EAX,dword ptr [EAX + 0x144] */
    s3_instruction(c, 0x00a26378u, 2u, 0x16aull, 0x0ull);
    {   /* 00a26378 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2637au, 3u, 0x10e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x10u);  /* 00a2637a SHR EAX,0x10 */
    s3_instruction(c, 0x00a2637du, 1u, 0x5full, 0x0ull);
    {   /* 00a2637d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a2637eu, 2u, 0xc723ull, 0x0ull);
    {   /* 00a2637e AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26380u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00a26380 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00a26383u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a263b3; }  /* 00a26383 JE 0xa263b3 */
    s3_instruction(c, 0x00a26385u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00a26385 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a26388u, 5u, 0xc6568ull, 0x0ull);
    {   /* 00a26388 PUSH 0xc65 */
        uint32_t v_ = 0xc65u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2638du, 1u, 0x50ull, 0x0ull);
    {   /* 00a2638d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2638eu, 5u, 0xffd78472e8ull, 0x0ull);
    {   /* 00a2638e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26393u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a26393u);
    s3_instruction(c, 0x00a26393u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a26393 MOV ECX,EAX */
    s3_instruction(c, 0x00a26395u, 5u, 0xff9e00bbe8ull, 0x0ull);
    {   /* 00a26395 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2639au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a2639au);
    s3_instruction(c, 0x00a2639au, 2u, 0xc6aull, 0x0ull);
    {   /* 00a2639a PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2639cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2639c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2639du, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00a2639d MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00a263a0u, 5u, 0xffa6a310e8ull, 0x0ull);
    {   /* 00a263a0 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa263a5u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a263a5u);
    s3_instruction(c, 0x00a263a5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a263a5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a263a9u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a263a9 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a263acu, 1u, 0x59ull, 0x0ull);
    {   /* 00a263ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a263adu, 1u, 0x59ull, 0x0ull);
    {   /* 00a263ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a263aeu, 5u, 0xd1e9ull, 0x0ull);
    goto L_00a26484;  /* 00a263ae JMP 0xa26484 */
L_00a263b3: ;
    s3_instruction(c, 0x00a263b3u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00a263b3 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00a263b6u, 5u, 0x9468ull, 0x0ull);
    {   /* 00a263b6 PUSH 0x94 */
        uint32_t v_ = 0x94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a263bbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a263bb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a263c0u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00a263c0 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a263c7u, 5u, 0xff9dcc99e8ull, 0x0ull);
    {   /* 00a263c7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa263ccu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a263ccu);
    TAIL_FN2(00a263cc); return;
L_00a26484: ;
    s3_instruction(c, 0x00a26484u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a26484 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a26486u, 2u, 0x7c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a26504; }  /* 00a26486 JE 0xa26504 */
    s3_instruction(c, 0x00a26488u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a26488 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00a2648bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2648b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2648cu, 5u, 0xffa02882e8ull, 0x0ull);
    {   /* 00a2648c CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26491u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a26491u);
    s3_instruction(c, 0x00a26491u, 1u, 0x59ull, 0x0ull);
    {   /* 00a26491 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a26492u, 2u, 0x70ebull, 0x0ull);
    goto L_00a26504;  /* 00a26492 JMP 0xa26504 */
L_00a26504: ;
    s3_instruction(c, 0x00a26504u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a26504 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a26507u, 1u, 0x5full, 0x0ull);
    {   /* 00a26507 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a26508u, 1u, 0x5eull, 0x0ull);
    {   /* 00a26508 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a26509u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a26509 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a26510u, 1u, 0x5bull, 0x0ull);
    {   /* 00a26510 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a26511u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a26511 LEAVE */
    s3_instruction(c, 0x00a26512u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a26512 RET 0x8 */
}
void fn_00a262d9(X86 *RECOMP_CTX c) { body_00a262d9(c, 0u); }
void fn_00a26484(X86 *RECOMP_CTX c) { body_00a262d9(c, 0xa26484u); }
void fn_00a26504(X86 *RECOMP_CTX c) { body_00a262d9(c, 0xa26504u); }
void fn_00a263cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a263ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a263cc MOV ECX,EAX */
    s3_instruction(c, 0x00a263ceu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00a263ce MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00a263d1u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a263d1 CMP ECX,EBX */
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
    s3_instruction(c, 0x00a263d3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a263d3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a263d7u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a263e0; }  /* 00a263d7 JE 0xa263e0 */
    s3_instruction(c, 0x00a263d9u, 5u, 0xfff46e55e8ull, 0x0ull);
    {   /* 00a263d9 CALL 0x96d233 */
        c->r[4] -= 4; wr32(c->r[4], 0xa263deu);
        recomp_call(c, 0x96d233u);
    }
    s3_verify_return(c, 0x00a263deu);
    s3_instruction(c, 0x00a263deu, 2u, 0x2ebull, 0x0ull);
    goto L_00a263e2;  /* 00a263de JMP 0xa263e2 */
L_00a263e0: ;
    s3_instruction(c, 0x00a263e0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a263e0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a263e2: ;
    s3_instruction(c, 0x00a263e2u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a263e2 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a263e5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a263e5 NEG EAX */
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
    s3_instruction(c, 0x00a263e7u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a263e7 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a263e9u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a263e9 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a263ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a263eb MOV ECX,EAX */
    s3_instruction(c, 0x00a263edu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a263ed ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00a263f0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a263f0 NEG ECX */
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
    s3_instruction(c, 0x00a263f2u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a263f2 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a263f4u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a263f4 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a263f6u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00a263f6 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00a263f9u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a263f9 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a263fcu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a263fc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a26400u, 5u, 0xfff47893e8ull, 0x0ull);
    {   /* 00a26400 CALL 0x96dc98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26405u);
        recomp_call(c, 0x96dc98u);
    }
    s3_verify_return(c, 0x00a26405u);
    s3_instruction(c, 0x00a26405u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a26405 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a26408u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a26408 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a2640cu, 5u, 0xffac7790e8ull, 0x0ull);
    {   /* 00a2640c CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26411u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00a26411u);
    s3_instruction(c, 0x00a26411u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a26411 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a26413u, 2u, 0x5c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a26471; }  /* 00a26413 JNE 0xa26471 */
    s3_instruction(c, 0x00a26415u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a26415 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a26418u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a26418 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a2641bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2641b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2641cu, 5u, 0xfff46e9be8ull, 0x0ull);
    {   /* 00a2641c CALL 0x96d2bc */
        c->r[4] -= 4; wr32(c->r[4], 0xa26421u);
        recomp_call(c, 0x96d2bcu);
    }
    s3_verify_return(c, 0x00a26421u);
    s3_instruction(c, 0x00a26421u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a26421 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26424u, 6u, 0xbebfa80d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa8u);  /* 00a26424 MOV ECX,dword ptr [0xbebfa8] */
    s3_instruction(c, 0x00a2642au, 5u, 0xfff4c37ce8ull, 0x0ull);
    {   /* 00a2642a CALL 0x9727ab */
        c->r[4] -= 4; wr32(c->r[4], 0xa2642fu);
        recomp_call(c, 0x9727abu);
    }
    s3_verify_return(c, 0x00a2642fu);
    s3_instruction(c, 0x00a2642fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a2642f MOV ESI,EAX */
    s3_instruction(c, 0x00a26431u, 2u, 0xf33bull, 0x0ull);
    {   /* 00a26431 CMP ESI,EBX */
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
    s3_instruction(c, 0x00a26433u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a26439; }  /* 00a26433 JNE 0xa26439 */
    s3_instruction(c, 0x00a26435u, 1u, 0x57ull, 0x0ull);
    {   /* 00a26435 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26436u, 1u, 0x53ull, 0x0ull);
    {   /* 00a26436 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26437u, 2u, 0x30ebull, 0x0ull);
    goto L_00a26469;  /* 00a26437 JMP 0xa26469 */
L_00a26439: ;
    s3_instruction(c, 0x00a26439u, 6u, 0x56c9e39ull, 0x0ull);
    {   /* 00a26439 CMP dword ptr [ESI + 0x56c],EBX */
        uint32_t ad_ = (c->r[6] + 0x56cu);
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
    s3_instruction(c, 0x00a2643fu, 2u, 0x537full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { TAIL_FN(00a26494); return; }  /* 00a2643f JG 0xa26494 */
    s3_instruction(c, 0x00a26441u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00a26441 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00a26447u, 5u, 0xffa2b71ee8ull, 0x0ull);
    {   /* 00a26447 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0xa2644cu);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x00a2644cu);
    s3_instruction(c, 0x00a2644cu, 3u, 0xfff883ull, 0x0ull);
    {   /* 00a2644c CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2644fu, 2u, 0x437full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { TAIL_FN(00a26494); return; }  /* 00a2644f JG 0xa26494 */
    s3_instruction(c, 0x00a26451u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26451 MOV ECX,ESI */
    s3_instruction(c, 0x00a26453u, 5u, 0xfff2815ae8ull, 0x0ull);
    {   /* 00a26453 CALL 0x94e5b2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26458u);
        recomp_call(c, 0x94e5b2u);
    }
    s3_verify_return(c, 0x00a26458u);
    s3_instruction(c, 0x00a26458u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a26458 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2645au, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a26467; }  /* 00a2645a JNE 0xa26467 */
    s3_instruction(c, 0x00a2645cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a2645c MOV ECX,ESI */
    s3_instruction(c, 0x00a2645eu, 5u, 0xffa86918e8ull, 0x0ull);
    {   /* 00a2645e CALL 0x4acd7b */
        c->r[4] -= 4; wr32(c->r[4], 0xa26463u);
        recomp_call(c, 0x4acd7bu);
    }
    s3_verify_return(c, 0x00a26463u);
    s3_instruction(c, 0x00a26463u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a26463 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26465u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a26494); return; }  /* 00a26465 JE 0xa26494 */
L_00a26467: ;
    s3_instruction(c, 0x00a26467u, 1u, 0x57ull, 0x0ull);
    {   /* 00a26467 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26468u, 1u, 0x57ull, 0x0ull);
    {   /* 00a26468 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a26469: ;
    s3_instruction(c, 0x00a26469u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a26469 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a2646cu, 5u, 0x54fe8ull, 0x0ull);
    {   /* 00a2646c CALL 0xa269c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26471u);
        recomp_call(c, 0xa269c0u);
    }
    s3_verify_return(c, 0x00a26471u);
L_00a26471: ;
    s3_instruction(c, 0x00a26471u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a26471 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a26474u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a26474 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a26478u, 5u, 0xfff47838e8ull, 0x0ull);
    {   /* 00a26478 CALL 0x96dcb5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2647du);
        recomp_call(c, 0x96dcb5u);
    }
    s3_verify_return(c, 0x00a2647du);
    s3_instruction(c, 0x00a2647du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a2647d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26481u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a26481 MOV EAX,dword ptr [EBP + -0x10] */
    TAIL_FN(00a26484); return;
}
void fn_00a26494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a26494u, 2u, 0x676aull, 0x0ull);
    {   /* 00a26494 PUSH 0x67 */
        uint32_t v_ = 0x67u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26496u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a26496 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a26499u, 5u, 0xffcc6530e8ull, 0x0ull);
    {   /* 00a26499 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa2649eu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a2649eu);
    s3_instruction(c, 0x00a2649eu, 1u, 0x51ull, 0x0ull);
    {   /* 00a2649e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2649fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a2649f MOV ECX,ESP */
    s3_instruction(c, 0x00a264a1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a264a1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a264a4u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00a264a4 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00a264a7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a264a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a264a8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a264a8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a264acu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00a264ac MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00a264aeu, 5u, 0xff9f1d16e8ull, 0x0ull);
    {   /* 00a264ae CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa264b3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a264b3u);
    s3_instruction(c, 0x00a264b3u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a264b3 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a264b6u, 5u, 0xffa48f14e8ull, 0x0ull);
    {   /* 00a264b6 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0xa264bbu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00a264bbu);
    s3_instruction(c, 0x00a264bbu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a264bb PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a264beu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a264be LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a264c1u, 5u, 0xffa01aaee8ull, 0x0ull);
    {   /* 00a264c1 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa264c6u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a264c6u);
    s3_instruction(c, 0x00a264c6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a264c6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a264c9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a264c9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a264ccu, 5u, 0xff9e00d5e8ull, 0x0ull);
    {   /* 00a264cc CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa264d1u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a264d1u);
    s3_instruction(c, 0x00a264d1u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a264d1 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a264d7u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a264d7 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a264dau, 1u, 0x50ull, 0x0ull);
    {   /* 00a264da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a264dbu, 5u, 0xffa6fe9be8ull, 0x0ull);
    {   /* 00a264db CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa264e0u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a264e0u);
    s3_instruction(c, 0x00a264e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a264e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a264e3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a264e3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a264e7u, 5u, 0xffa02805e8ull, 0x0ull);
    {   /* 00a264e7 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa264ecu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a264ecu);
    s3_instruction(c, 0x00a264ecu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a264ec LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a264efu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a264ef MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a264f3u, 5u, 0xfff477bde8ull, 0x0ull);
    {   /* 00a264f3 CALL 0x96dcb5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa264f8u);
        recomp_call(c, 0x96dcb5u);
    }
    s3_verify_return(c, 0x00a264f8u);
    s3_instruction(c, 0x00a264f8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a264f8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a264fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a264fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a264ffu, 5u, 0xff9dfddbe8ull, 0x0ull);
    {   /* 00a264ff CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa26504u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a26504u);
    TAIL_FN(00a26504); return;
}
void fn_00a27b7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a27b7du, 5u, 0xaece30b8ull, 0x0ull);
    c->r[0] = 0xaece30u;  /* 00a27b7d MOV EAX,0xaece30 */
    s3_instruction(c, 0x00a27b82u, 5u, 0x39011e8ull, 0x0ull);
    {   /* 00a27b82 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27b87u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a27b87u);
    s3_instruction(c, 0x00a27b87u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00a27b87 SUB ESP,0x20 */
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
    s3_instruction(c, 0x00a27b8au, 1u, 0x53ull, 0x0ull);
    {   /* 00a27b8a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27b8bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a27b8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27b8cu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a27b8c MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a27b8fu, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 00a27b8f MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00a27b95u, 1u, 0x57ull, 0x0ull);
    {   /* 00a27b95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27b96u, 5u, 0xfff37e3ee8ull, 0x0ull);
    {   /* 00a27b96 CALL 0x95f9d9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27b9bu);
        recomp_call(c, 0x95f9d9u);
    }
    s3_verify_return(c, 0x00a27b9bu);
    s3_instruction(c, 0x00a27b9bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a27b9b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a27b9du, 6u, 0x1c1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a27d64; }  /* 00a27b9d JNE 0xa27d64 */
    s3_instruction(c, 0x00a27ba3u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 00a27ba3 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00a27ba8u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a27ba8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a27baau, 6u, 0x528b839ull, 0x0ull);
    {   /* 00a27baa CMP dword ptr [EAX + 0x528],EDI */
        uint32_t ad_ = (c->r[0] + 0x528u);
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
    s3_instruction(c, 0x00a27bb0u, 6u, 0x1a6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a27d5c; }  /* 00a27bb0 JNE 0xa27d5c */
    s3_instruction(c, 0x00a27bb6u, 6u, 0x53cb839ull, 0x0ull);
    {   /* 00a27bb6 CMP dword ptr [EAX + 0x53c],EDI */
        uint32_t ad_ = (c->r[0] + 0x53cu);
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
    s3_instruction(c, 0x00a27bbcu, 6u, 0x19a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a27d5c; }  /* 00a27bbc JNE 0xa27d5c */
    s3_instruction(c, 0x00a27bc2u, 5u, 0xffa0fe45e8ull, 0x0ull);
    {   /* 00a27bc2 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa27bc7u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a27bc7u);
    s3_instruction(c, 0x00a27bc7u, 6u, 0x160b839ull, 0x0ull);
    {   /* 00a27bc7 CMP dword ptr [EAX + 0x160],EDI */
        uint32_t ad_ = (c->r[0] + 0x160u);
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
    s3_instruction(c, 0x00a27bcdu, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a27be3; }  /* 00a27bcd JNE 0xa27be3 */
    s3_instruction(c, 0x00a27bcfu, 1u, 0x57ull, 0x0ull);
    {   /* 00a27bcf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27bd0u, 1u, 0x57ull, 0x0ull);
    {   /* 00a27bd0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27bd1u, 1u, 0x57ull, 0x0ull);
    {   /* 00a27bd1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27bd2u, 1u, 0x57ull, 0x0ull);
    {   /* 00a27bd2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27bd3u, 1u, 0x51ull, 0x0ull);
    {   /* 00a27bd3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27bd4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a27bd4 MOV EAX,ESP */
    s3_instruction(c, 0x00a27bd6u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a27bd6 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a27bd9u, 5u, 0x1b368ull, 0x0ull);
    {   /* 00a27bd9 PUSH 0x1b3 */
        uint32_t v_ = 0x1b3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27bdeu, 5u, 0x108e9ull, 0x0ull);
    goto L_00a27ceb;  /* 00a27bde JMP 0xa27ceb */
L_00a27be3: ;
    s3_instruction(c, 0x00a27be3u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 00a27be3 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00a27be9u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a27be9 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a27becu, 1u, 0x50ull, 0x0ull);
    {   /* 00a27bec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27bedu, 5u, 0xffa85839e8ull, 0x0ull);
    {   /* 00a27bed CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0xa27bf2u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x00a27bf2u);
    s3_instruction(c, 0x00a27bf2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a27bf2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a27bf4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a27bf4 MOV ECX,EAX */
    s3_instruction(c, 0x00a27bf6u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a27bf6 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00a27bf9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a27bf9 NEG ECX */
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
    s3_instruction(c, 0x00a27bfbu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a27bfb SBB ECX,ECX */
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
    s3_instruction(c, 0x00a27bfdu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a27bfd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a27bffu, 6u, 0x110b939ull, 0x0ull);
    {   /* 00a27bff CMP dword ptr [ECX + 0x110],EDI */
        uint32_t ad_ = (c->r[1] + 0x110u);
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
    s3_instruction(c, 0x00a27c05u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a27c05 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a27c08u, 3u, 0xc3940full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00a27c08 SETE BL */
    s3_instruction(c, 0x00a27c0bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a27c0b CMP EAX,EDI */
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
    s3_instruction(c, 0x00a27c0du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a27c15; }  /* 00a27c0d JE 0xa27c15 */
    s3_instruction(c, 0x00a27c0fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a27c0f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a27c11u, 1u, 0x50ull, 0x0ull);
    {   /* 00a27c11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27c12u, 3u, 0x851ffull, 0x0ull);
    {   /* 00a27c12 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa27c15u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a27c15u);
L_00a27c15: ;
    s3_instruction(c, 0x00a27c15u, 2u, 0xdb84ull, 0x0ull);
    {   /* 00a27c15 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a27c17u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a27c4c; }  /* 00a27c17 JE 0xa27c4c */
    s3_instruction(c, 0x00a27c19u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a27c19 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a27c1cu, 5u, 0x10cd68ull, 0x0ull);
    {   /* 00a27c1c PUSH 0x10cd */
        uint32_t v_ = 0x10cdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27c21u, 1u, 0x50ull, 0x0ull);
    {   /* 00a27c21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27c22u, 5u, 0xffd76bdee8ull, 0x0ull);
    {   /* 00a27c22 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27c27u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a27c27u);
    s3_instruction(c, 0x00a27c27u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a27c27 MOV ECX,EAX */
    s3_instruction(c, 0x00a27c29u, 5u, 0xff9de827e8ull, 0x0ull);
    {   /* 00a27c29 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27c2eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a27c2eu);
    s3_instruction(c, 0x00a27c2eu, 2u, 0xc6aull, 0x0ull);
    {   /* 00a27c2e PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27c30u, 1u, 0x50ull, 0x0ull);
    {   /* 00a27c30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27c31u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00a27c31 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00a27c34u, 5u, 0xffa68a7ce8ull, 0x0ull);
    {   /* 00a27c34 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27c39u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a27c39u);
    s3_instruction(c, 0x00a27c39u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a27c39 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a27c3du, 1u, 0x59ull, 0x0ull);
    {   /* 00a27c3d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a27c3eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a27c3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a27c3fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a27c3f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a27c42u, 5u, 0xff9de698e8ull, 0x0ull);
    {   /* 00a27c42 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa27c47u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a27c47u);
    s3_instruction(c, 0x00a27c47u, 5u, 0x118e9ull, 0x0ull);
    goto L_00a27d64;  /* 00a27c47 JMP 0xa27d64 */
L_00a27c4c: ;
    s3_instruction(c, 0x00a27c4cu, 5u, 0xbebfa8a1ull, 0x0ull);
    c->r[0] = rd32(0xbebfa8u);  /* 00a27c4c MOV EAX,dword ptr [0xbebfa8] */
    s3_instruction(c, 0x00a27c51u, 3u, 0x8708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x8u));  /* 00a27c51 MOV ESI,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a27c54u, 2u, 0xf73bull, 0x0ull);
    {   /* 00a27c54 CMP ESI,EDI */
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
    s3_instruction(c, 0x00a27c56u, 6u, 0x108840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a27d64; }  /* 00a27c56 JE 0xa27d64 */
    s3_instruction(c, 0x00a27c5cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a27c5c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a27c5fu, 6u, 0xbed7681d8bull, 0x0ull);
    c->r[3] = rd32(0xbed768u);  /* 00a27c5f MOV EBX,dword ptr [0xbed768] */
    s3_instruction(c, 0x00a27c65u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00a27c65 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x00a27c68u, 2u, 0x786aull, 0x0ull);
    {   /* 00a27c68 PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27c6au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a27c6a MOV ECX,ESI */
    s3_instruction(c, 0x00a27c6cu, 3u, 0x1050ffull, 0x0ull);
    {   /* 00a27c6c CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0xa27c6fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a27c6fu);
    s3_instruction(c, 0x00a27c6fu, 3u, 0x470ffull, 0x0ull);
    {   /* 00a27c6f PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27c72u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a27c72 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a27c74u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a27c74 MOV ECX,ESI */
    s3_instruction(c, 0x00a27c76u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00a27c76 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0xa27c79u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a27c79u);
    s3_instruction(c, 0x00a27c79u, 2u, 0x30ffull, 0x0ull);
    {   /* 00a27c79 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27c7bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a27c7b MOV ECX,EBX */
    s3_instruction(c, 0x00a27c7du, 5u, 0xffceaf62e8ull, 0x0ull);
    {   /* 00a27c7d CALL 0x712be4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27c82u);
        CALL_FN(00712be4);
    }
    s3_verify_return(c, 0x00a27c82u);
    s3_instruction(c, 0x00a27c82u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a27c82 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a27c84u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a27c97; }  /* 00a27c84 JE 0xa27c97 */
    s3_instruction(c, 0x00a27c86u, 1u, 0x57ull, 0x0ull);
    {   /* 00a27c86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27c87u, 1u, 0x57ull, 0x0ull);
    {   /* 00a27c87 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27c88u, 1u, 0x57ull, 0x0ull);
    {   /* 00a27c88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27c89u, 1u, 0x57ull, 0x0ull);
    {   /* 00a27c89 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27c8au, 1u, 0x51ull, 0x0ull);
    {   /* 00a27c8a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27c8bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a27c8b MOV EAX,ESP */
    s3_instruction(c, 0x00a27c8du, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a27c8d MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a27c90u, 5u, 0xd9368ull, 0x0ull);
    {   /* 00a27c90 PUSH 0xd93 */
        uint32_t v_ = 0xd93u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27c95u, 2u, 0x54ebull, 0x0ull);
    goto L_00a27ceb;  /* 00a27c95 JMP 0xa27ceb */
L_00a27c97: ;
    s3_instruction(c, 0x00a27c97u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a27c97 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a27c9au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a27c9a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a27c9du, 1u, 0x50ull, 0x0ull);
    {   /* 00a27c9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27c9eu, 5u, 0xff9fe068e8ull, 0x0ull);
    {   /* 00a27c9e CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa27ca3u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a27ca3u);
    s3_instruction(c, 0x00a27ca3u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a27ca3 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a27ca6u, 3u, 0x3570ffull, 0x0ull);
    {   /* 00a27ca6 PUSH dword ptr [EAX + 0x35] */
        uint32_t v_ = rd32((c->r[0] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27ca9u, 3u, 0x33c083ull, 0x0ull);
    {   /* 00a27ca9 ADD EAX,0x33 */
        uint32_t a_ = c->r[0], b_ = 0x33u;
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
    s3_instruction(c, 0x00a27cacu, 1u, 0x50ull, 0x0ull);
    {   /* 00a27cac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27cadu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a27cad MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a27cb4u, 5u, 0xffa4c9a4e8ull, 0x0ull);
    {   /* 00a27cb4 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0xa27cb9u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x00a27cb9u);
    s3_instruction(c, 0x00a27cb9u, 1u, 0x59ull, 0x0ull);
    {   /* 00a27cb9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a27cbau, 1u, 0x59ull, 0x0ull);
    {   /* 00a27cba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a27cbbu, 2u, 0xfb1ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0xfu) & 0xffu);  /* 00a27cbb MOV CL,0xf */
    s3_instruction(c, 0x00a27cbdu, 2u, 0xc83aull, 0x0ull);
    {   /* 00a27cbd CMP CL,AL */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a27cbfu, 2u, 0xdb1aull, 0x0ull);
    {   /* 00a27cbf SBB BL,BL */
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
    s3_instruction(c, 0x00a27cc1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a27cc1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a27cc5u, 2u, 0xc3feull, 0x0ull);
    {   /* 00a27cc5 INC BL */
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
    s3_instruction(c, 0x00a27cc7u, 3u, 0xe87d39ull, 0x0ull);
    {   /* 00a27cc7 CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00a27ccau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a27cd8; }  /* 00a27cca JE 0xa27cd8 */
    s3_instruction(c, 0x00a27cccu, 1u, 0x57ull, 0x0ull);
    {   /* 00a27ccc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27ccdu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a27ccd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a27cd0u, 5u, 0xffa00f6fe8ull, 0x0ull);
    {   /* 00a27cd0 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27cd5u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00a27cd5u);
    s3_instruction(c, 0x00a27cd5u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00a27cd5 MOV dword ptr [EBP + -0x18],EDI */
L_00a27cd8: ;
    s3_instruction(c, 0x00a27cd8u, 2u, 0xdb84ull, 0x0ull);
    {   /* 00a27cd8 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a27cdau, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a27d02; }  /* 00a27cda JE 0xa27d02 */
    s3_instruction(c, 0x00a27cdcu, 1u, 0x57ull, 0x0ull);
    {   /* 00a27cdc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27cddu, 1u, 0x57ull, 0x0ull);
    {   /* 00a27cdd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27cdeu, 1u, 0x57ull, 0x0ull);
    {   /* 00a27cde PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27cdfu, 1u, 0x57ull, 0x0ull);
    {   /* 00a27cdf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27ce0u, 1u, 0x51ull, 0x0ull);
    {   /* 00a27ce0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27ce1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a27ce1 MOV EAX,ESP */
    s3_instruction(c, 0x00a27ce3u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a27ce3 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a27ce6u, 5u, 0xea268ull, 0x0ull);
    {   /* 00a27ce6 PUSH 0xea2 */
        uint32_t v_ = 0xea2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a27ceb: ;
    s3_instruction(c, 0x00a27cebu, 1u, 0x50ull, 0x0ull);
    {   /* 00a27ceb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27cecu, 5u, 0xffd76b14e8ull, 0x0ull);
    {   /* 00a27cec CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27cf1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a27cf1u);
    s3_instruction(c, 0x00a27cf1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a27cf1 MOV ECX,EAX */
    s3_instruction(c, 0x00a27cf3u, 5u, 0xff9de75de8ull, 0x0ull);
    {   /* 00a27cf3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27cf8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a27cf8u);
    s3_instruction(c, 0x00a27cf8u, 5u, 0xfff6ace0e8ull, 0x0ull);
    {   /* 00a27cf8 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa27cfdu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a27cfdu);
    s3_instruction(c, 0x00a27cfdu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a27cfd ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a27d00u, 2u, 0x62ebull, 0x0ull);
    goto L_00a27d64;  /* 00a27d00 JMP 0xa27d64 */
L_00a27d02: ;
    s3_instruction(c, 0x00a27d02u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a27d02 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a27d05u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a27d05 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a27d08u, 6u, 0x37048889ull, 0x0ull);
    wr32((c->r[0] + 0x3704u), (uint32_t)(c->r[1]));  /* 00a27d08 MOV dword ptr [EAX + 0x3704],ECX */
    s3_instruction(c, 0x00a27d0eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a27d0e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a27d11u, 6u, 0x37088889ull, 0x0ull);
    wr32((c->r[0] + 0x3708u), (uint32_t)(c->r[1]));  /* 00a27d11 MOV dword ptr [EAX + 0x3708],ECX */
    s3_instruction(c, 0x00a27d17u, 2u, 0x3f6aull, 0x0ull);
    {   /* 00a27d17 PUSH 0x3f */
        uint32_t v_ = 0x3fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27d19u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a27d19 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a27d1cu, 5u, 0xffcc4cade8ull, 0x0ull);
    {   /* 00a27d1c CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa27d21u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a27d21u);
    s3_instruction(c, 0x00a27d21u, 1u, 0x57ull, 0x0ull);
    {   /* 00a27d21 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27d22u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a27d22 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a27d25u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00a27d25 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a27d2cu, 5u, 0xff9de818e8ull, 0x0ull);
    {   /* 00a27d2c CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27d31u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a27d31u);
    s3_instruction(c, 0x00a27d31u, 2u, 0x86aull, 0x0ull);
    {   /* 00a27d31 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27d33u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00a27d33 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a27d36u, 1u, 0x50ull, 0x0ull);
    {   /* 00a27d36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27d37u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a27d37 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a27d3au, 5u, 0xffa442cde8ull, 0x0ull);
    {   /* 00a27d3a CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0xa27d3fu);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x00a27d3fu);
    s3_instruction(c, 0x00a27d3fu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a27d3f MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a27d45u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00a27d45 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a27d48u, 1u, 0x50ull, 0x0ull);
    {   /* 00a27d48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27d49u, 5u, 0xffa6e62de8ull, 0x0ull);
    {   /* 00a27d49 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa27d4eu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a27d4eu);
    s3_instruction(c, 0x00a27d4eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a27d4e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a27d52u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a27d52 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a27d55u, 5u, 0xffa00f97e8ull, 0x0ull);
    {   /* 00a27d55 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27d5au);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a27d5au);
    s3_instruction(c, 0x00a27d5au, 2u, 0x8ebull, 0x0ull);
    goto L_00a27d64;  /* 00a27d5a JMP 0xa27d64 */
L_00a27d5c: ;
    s3_instruction(c, 0x00a27d5cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a27d5c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a27d5fu, 5u, 0x242fe8ull, 0x0ull);
    {   /* 00a27d5f CALL 0xa2a193 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27d64u);
        recomp_call(c, 0xa2a193u);
    }
    s3_verify_return(c, 0x00a27d64u);
L_00a27d64: ;
    s3_instruction(c, 0x00a27d64u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a27d64 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a27d67u, 1u, 0x5full, 0x0ull);
    {   /* 00a27d67 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a27d68u, 1u, 0x5eull, 0x0ull);
    {   /* 00a27d68 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a27d69u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a27d69 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a27d70u, 1u, 0x5bull, 0x0ull);
    {   /* 00a27d70 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a27d71u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a27d71 LEAVE */
    s3_instruction(c, 0x00a27d72u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00a27d72 RET 0x10 */
}
void fn_00a2b8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b8a0u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a2b8a0 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a2b8a3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2b8a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b8a5u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2b8bc; }  /* 00a2b8a5 JE 0xa2b8bc */
    s3_instruction(c, 0x00a2b8a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a2b8a7 MOV ECX,EAX */
    s3_instruction(c, 0x00a2b8a9u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a2b8a9 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a2b8acu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a2b8ac NEG ECX */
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
    s3_instruction(c, 0x00a2b8aeu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a2b8ae SBB ECX,ECX */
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
    s3_instruction(c, 0x00a2b8b0u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a2b8b0 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b8b2u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a2b8b2 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a2b8b5u, 1u, 0x51ull, 0x0ull);
    {   /* 00a2b8b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b8b6u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a2b8b6 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa2b8bcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a2b8bcu);
L_00a2b8bc: ;
    s3_instruction(c, 0x00a2b8bcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2b8bc RET */
}
void fn_00a2b8bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b8bdu, 1u, 0x56ull, 0x0ull);
    {   /* 00a2b8bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b8beu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a2b8be MOV ESI,ECX */
    s3_instruction(c, 0x00a2b8c0u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a2b8c0 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a2b8c4u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2b8d1; }  /* 00a2b8c4 JE 0xa2b8d1 */
    s3_instruction(c, 0x00a2b8c6u, 2u, 0x6aull, 0x0ull);
    {   /* 00a2b8c6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b8c8u, 5u, 0x188e8ull, 0x0ull);
    {   /* 00a2b8c8 CALL 0xa2ba55 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b8cdu);
        CALL_FN(00a2ba55);
    }
    s3_verify_return(c, 0x00a2b8cdu);
    s3_instruction(c, 0x00a2b8cdu, 4u, 0x46683ull, 0x0ull);
    {   /* 00a2b8cd AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2b8d1: ;
    s3_instruction(c, 0x00a2b8d1u, 1u, 0x5eull, 0x0ull);
    {   /* 00a2b8d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2b8d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2b8d2 RET */
}
void fn_00a2b8d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b8d3u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a2b8d3 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a2b8d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2b8d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b8d8u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2b8ef; }  /* 00a2b8d8 JE 0xa2b8ef */
    s3_instruction(c, 0x00a2b8dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a2b8da MOV ECX,EAX */
    s3_instruction(c, 0x00a2b8dcu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a2b8dc ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a2b8dfu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a2b8df NEG ECX */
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
    s3_instruction(c, 0x00a2b8e1u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a2b8e1 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a2b8e3u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a2b8e3 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b8e5u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a2b8e5 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a2b8e8u, 1u, 0x51ull, 0x0ull);
    {   /* 00a2b8e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b8e9u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a2b8e9 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa2b8efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a2b8efu);
L_00a2b8ef: ;
    s3_instruction(c, 0x00a2b8efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2b8ef RET */
}
void fn_00a2b8f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b8f0u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2b8f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b8f1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a2b8f1 MOV ESI,ECX */
    s3_instruction(c, 0x00a2b8f3u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a2b8f3 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a2b8f7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2b904; }  /* 00a2b8f7 JE 0xa2b904 */
    s3_instruction(c, 0x00a2b8f9u, 2u, 0x6aull, 0x0ull);
    {   /* 00a2b8f9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b8fbu, 5u, 0x1a5e8ull, 0x0ull);
    {   /* 00a2b8fb CALL 0xa2baa5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b900u);
        CALL_FN(00a2baa5);
    }
    s3_verify_return(c, 0x00a2b900u);
    s3_instruction(c, 0x00a2b900u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a2b900 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2b904: ;
    s3_instruction(c, 0x00a2b904u, 1u, 0x5eull, 0x0ull);
    {   /* 00a2b904 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2b905u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2b905 RET */
}
void fn_00a2ba55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2ba55u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2ba55 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2ba56u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a2ba56 MOV ESI,ECX */
    s3_instruction(c, 0x00a2ba58u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a2ba58 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a2ba5bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2ba5b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2ba5du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2ba64; }  /* 00a2ba5d JE 0xa2ba64 */
    s3_instruction(c, 0x00a2ba5fu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a2ba5f ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a2ba62u, 2u, 0x2ebull, 0x0ull);
    goto L_00a2ba66;  /* 00a2ba62 JMP 0xa2ba66 */
L_00a2ba64: ;
    s3_instruction(c, 0x00a2ba64u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a2ba64 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2ba66: ;
    s3_instruction(c, 0x00a2ba66u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a2ba66 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a2ba69u, 1u, 0x50ull, 0x0ull);
    {   /* 00a2ba69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2ba6au, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a2ba6a CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa2ba70u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a2ba70u);
    s3_instruction(c, 0x00a2ba70u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2ba70 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2ba72u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2baa1; }  /* 00a2ba72 JNE 0xa2baa1 */
    s3_instruction(c, 0x00a2ba74u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a2ba74 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a2ba77u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a2ba77 MOV ECX,EAX */
    s3_instruction(c, 0x00a2ba79u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a2ba79 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a2ba7cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a2ba7c NEG ECX */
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
    s3_instruction(c, 0x00a2ba7eu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a2ba7e SBB ECX,ECX */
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
    s3_instruction(c, 0x00a2ba80u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a2ba80 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2ba82u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a2ba82 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a2ba85u, 1u, 0x51ull, 0x0ull);
    {   /* 00a2ba85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2ba86u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a2ba86 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa2ba8cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a2ba8cu);
    s3_instruction(c, 0x00a2ba8cu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a2ba8c MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a2ba8fu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a2ba8f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2ba91u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2ba98; }  /* 00a2ba91 JE 0xa2ba98 */
    s3_instruction(c, 0x00a2ba93u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a2ba93 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a2ba96u, 2u, 0x2ebull, 0x0ull);
    goto L_00a2ba9a;  /* 00a2ba96 JMP 0xa2ba9a */
L_00a2ba98: ;
    s3_instruction(c, 0x00a2ba98u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a2ba98 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2ba9a: ;
    s3_instruction(c, 0x00a2ba9au, 1u, 0x50ull, 0x0ull);
    {   /* 00a2ba9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2ba9bu, 5u, 0xff9d728ee8ull, 0x0ull);
    {   /* 00a2ba9b CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa2baa0u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a2baa0u);
    s3_instruction(c, 0x00a2baa0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a2baa0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a2baa1: ;
    s3_instruction(c, 0x00a2baa1u, 1u, 0x5eull, 0x0ull);
    {   /* 00a2baa1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2baa2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a2baa2 RET 0x4 */
}
void fn_00a2baa5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2baa5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2baa5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2baa6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a2baa6 MOV ESI,ECX */
    s3_instruction(c, 0x00a2baa8u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a2baa8 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a2baabu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2baab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2baadu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2bab4; }  /* 00a2baad JE 0xa2bab4 */
    s3_instruction(c, 0x00a2baafu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a2baaf ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a2bab2u, 2u, 0x2ebull, 0x0ull);
    goto L_00a2bab6;  /* 00a2bab2 JMP 0xa2bab6 */
L_00a2bab4: ;
    s3_instruction(c, 0x00a2bab4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a2bab4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2bab6: ;
    s3_instruction(c, 0x00a2bab6u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a2bab6 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a2bab9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a2bab9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2babau, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a2baba CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa2bac0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a2bac0u);
    s3_instruction(c, 0x00a2bac0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2bac0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2bac2u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2baf1; }  /* 00a2bac2 JNE 0xa2baf1 */
    s3_instruction(c, 0x00a2bac4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a2bac4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a2bac7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a2bac7 MOV ECX,EAX */
    s3_instruction(c, 0x00a2bac9u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a2bac9 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a2baccu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a2bacc NEG ECX */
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
    s3_instruction(c, 0x00a2baceu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a2bace SBB ECX,ECX */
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
    s3_instruction(c, 0x00a2bad0u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a2bad0 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2bad2u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a2bad2 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a2bad5u, 1u, 0x51ull, 0x0ull);
    {   /* 00a2bad5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2bad6u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a2bad6 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa2badcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a2badcu);
    s3_instruction(c, 0x00a2badcu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a2badc MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a2badfu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a2badf TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2bae1u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2bae8; }  /* 00a2bae1 JE 0xa2bae8 */
    s3_instruction(c, 0x00a2bae3u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a2bae3 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a2bae6u, 2u, 0x2ebull, 0x0ull);
    goto L_00a2baea;  /* 00a2bae6 JMP 0xa2baea */
L_00a2bae8: ;
    s3_instruction(c, 0x00a2bae8u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a2bae8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2baea: ;
    s3_instruction(c, 0x00a2baeau, 1u, 0x50ull, 0x0ull);
    {   /* 00a2baea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2baebu, 5u, 0xff9d723ee8ull, 0x0ull);
    {   /* 00a2baeb CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa2baf0u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a2baf0u);
    s3_instruction(c, 0x00a2baf0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a2baf0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a2baf1: ;
    s3_instruction(c, 0x00a2baf1u, 1u, 0x5eull, 0x0ull);
    {   /* 00a2baf1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2baf2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a2baf2 RET 0x4 */
}
