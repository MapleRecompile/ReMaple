#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0045011c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045011cu, 5u, 0xa7beaab8ull, 0x0ull);
    c->r[0] = 0xa7beaau;  /* 0045011c MOV EAX,0xa7beaa */
    s3_instruction(c, 0x00450121u, 5u, 0x610a72e8ull, 0x0ull);
    {   /* 00450121 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x450126u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00450126u);
    s3_instruction(c, 0x00450126u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00450126 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00450129u, 1u, 0x53ull, 0x0ull);
    {   /* 00450129 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045012au, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0045012a MOV EBX,ECX */
    s3_instruction(c, 0x0045012cu, 1u, 0x56ull, 0x0ull);
    {   /* 0045012c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045012du, 1u, 0x57ull, 0x0ull);
    {   /* 0045012d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045012eu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0045012e MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00450131u, 6u, 0xaf14d803c7ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(0xaf14d8u));  /* 00450131 MOV dword ptr [EBX],0xaf14d8 */
    s3_instruction(c, 0x00450137u, 7u, 0x10d8bb83ull, 0x0ull);
    {   /* 00450137 CMP dword ptr [EBX + 0x10d8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10d8u);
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
    s3_instruction(c, 0x0045013eu, 7u, 0x11fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x11u));  /* 0045013e MOV dword ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00450145u, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045018f; }  /* 00450145 JE 0x45018f */
    s3_instruction(c, 0x00450147u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00450153; }  /* 00450147 JNE 0x450153 */
    s3_instruction(c, 0x00450149u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00450149 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045014eu, 5u, 0x60fc91e8ull, 0x0ull);
    {   /* 0045014e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x450153u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00450153u);
L_00450153: ;
    s3_instruction(c, 0x00450153u, 6u, 0x10d8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10d8u));  /* 00450153 MOV EAX,dword ptr [EBX + 0x10d8] */
    s3_instruction(c, 0x00450159u, 5u, 0xbf0b70beull, 0x0ull);
    c->r[6] = 0xbf0b70u;  /* 00450159 MOV ESI,0xbf0b70 */
    s3_instruction(c, 0x0045015eu, 3u, 0xdc7d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffdcu);  /* 0045015e LEA EDI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00450161u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00450161 MOVSD */
    s3_instruction(c, 0x00450162u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00450162 MOVSD */
    s3_instruction(c, 0x00450163u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00450163 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00450165u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00450165 MOVSD */
    s3_instruction(c, 0x00450166u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00450166 MOVSD */
    s3_instruction(c, 0x00450167u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00450167 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0045016au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0045016a MOV EDI,ESP */
    s3_instruction(c, 0x0045016cu, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 0045016c LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0045016fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045016f MOVSD */
    s3_instruction(c, 0x00450170u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00450170 MOVSD */
    s3_instruction(c, 0x00450171u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00450171 MOVSD */
    s3_instruction(c, 0x00450172u, 1u, 0x50ull, 0x0ull);
    {   /* 00450172 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00450173u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00450173 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00450176u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00450176 MOVSD */
    s3_instruction(c, 0x00450177u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 00450177 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x45017du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045017du);
    s3_instruction(c, 0x0045017du, 2u, 0xc085ull, 0x0ull);
    {   /* 0045017d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045017fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045018f; }  /* 0045017f JGE 0x45018f */
    s3_instruction(c, 0x00450181u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00450181 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00450186u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00450186 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00450189u, 1u, 0x50ull, 0x0ull);
    {   /* 00450189 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045018au, 5u, 0x60fc63e8ull, 0x0ull);
    {   /* 0045018a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x45018fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0045018fu);
L_0045018f: ;
    s3_instruction(c, 0x0045018fu, 6u, 0x10e0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10e0u));  /* 0045018f MOV EAX,dword ptr [EBX + 0x10e0] */
    s3_instruction(c, 0x00450195u, 2u, 0xc085ull, 0x0ull);
    {   /* 00450195 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00450197u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00450197 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0045019bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004501a3; }  /* 0045019b JE 0x4501a3 */
    s3_instruction(c, 0x0045019du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045019d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045019fu, 1u, 0x50ull, 0x0ull);
    {   /* 0045019f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004501a0u, 3u, 0x851ffull, 0x0ull);
    {   /* 004501a0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4501a3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004501a3u);
L_004501a3: ;
    s3_instruction(c, 0x004501a3u, 6u, 0x10dc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10dcu));  /* 004501a3 MOV EAX,dword ptr [EBX + 0x10dc] */
    s3_instruction(c, 0x004501a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004501a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004501abu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004501ab MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004501afu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004501b7; }  /* 004501af JE 0x4501b7 */
    s3_instruction(c, 0x004501b1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004501b1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004501b3u, 1u, 0x50ull, 0x0ull);
    {   /* 004501b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004501b4u, 3u, 0x851ffull, 0x0ull);
    {   /* 004501b4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4501b7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004501b7u);
L_004501b7: ;
    s3_instruction(c, 0x004501b7u, 6u, 0x10d8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10d8u));  /* 004501b7 MOV EAX,dword ptr [EBX + 0x10d8] */
    s3_instruction(c, 0x004501bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 004501bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004501bfu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004501bf MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004501c3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004501cb; }  /* 004501c3 JE 0x4501cb */
    s3_instruction(c, 0x004501c5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004501c5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004501c7u, 1u, 0x50ull, 0x0ull);
    {   /* 004501c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004501c8u, 3u, 0x851ffull, 0x0ull);
    {   /* 004501c8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4501cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004501cbu);
L_004501cb: ;
    s3_instruction(c, 0x004501cbu, 6u, 0x10d4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10d4u));  /* 004501cb MOV EAX,dword ptr [EBX + 0x10d4] */
    s3_instruction(c, 0x004501d1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004501d1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004501d3u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 004501d3 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004501d7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004501df; }  /* 004501d7 JE 0x4501df */
    s3_instruction(c, 0x004501d9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004501d9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004501dbu, 1u, 0x50ull, 0x0ull);
    {   /* 004501db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004501dcu, 3u, 0x851ffull, 0x0ull);
    {   /* 004501dc CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4501dfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004501dfu);
L_004501df: ;
    s3_instruction(c, 0x004501dfu, 6u, 0x10d0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10d0u));  /* 004501df MOV EAX,dword ptr [EBX + 0x10d0] */
    s3_instruction(c, 0x004501e5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004501e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004501e7u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 004501e7 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004501ebu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004501f3; }  /* 004501eb JE 0x4501f3 */
    s3_instruction(c, 0x004501edu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004501ed MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004501efu, 1u, 0x50ull, 0x0ull);
    {   /* 004501ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004501f0u, 3u, 0x851ffull, 0x0ull);
    {   /* 004501f0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4501f3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004501f3u);
L_004501f3: ;
    s3_instruction(c, 0x004501f3u, 6u, 0x10cc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10ccu));  /* 004501f3 MOV EAX,dword ptr [EBX + 0x10cc] */
    s3_instruction(c, 0x004501f9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004501f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004501fbu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004501fb MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004501ffu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00450207; }  /* 004501ff JE 0x450207 */
    s3_instruction(c, 0x00450201u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00450201 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00450203u, 1u, 0x50ull, 0x0ull);
    {   /* 00450203 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00450204u, 3u, 0x851ffull, 0x0ull);
    {   /* 00450204 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x450207u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00450207u);
L_00450207: ;
    s3_instruction(c, 0x00450207u, 6u, 0x10c8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10c8u));  /* 00450207 MOV EAX,dword ptr [EBX + 0x10c8] */
    s3_instruction(c, 0x0045020du, 2u, 0xc085ull, 0x0ull);
    {   /* 0045020d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045020fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0045020f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00450213u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045021b; }  /* 00450213 JE 0x45021b */
    s3_instruction(c, 0x00450215u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00450215 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00450217u, 1u, 0x50ull, 0x0ull);
    {   /* 00450217 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00450218u, 3u, 0x851ffull, 0x0ull);
    {   /* 00450218 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x45021bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045021bu);
L_0045021b: ;
    s3_instruction(c, 0x0045021bu, 6u, 0x10c4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10c4u));  /* 0045021b MOV EAX,dword ptr [EBX + 0x10c4] */
    s3_instruction(c, 0x00450221u, 2u, 0xc085ull, 0x0ull);
    {   /* 00450221 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00450223u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00450223 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00450227u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045022f; }  /* 00450227 JE 0x45022f */
    s3_instruction(c, 0x00450229u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00450229 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045022bu, 1u, 0x50ull, 0x0ull);
    {   /* 0045022b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045022cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0045022c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x45022fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045022fu);
L_0045022f: ;
    s3_instruction(c, 0x0045022fu, 6u, 0x10c0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10c0u));  /* 0045022f MOV EAX,dword ptr [EBX + 0x10c0] */
    s3_instruction(c, 0x00450235u, 2u, 0xc085ull, 0x0ull);
    {   /* 00450235 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00450237u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00450237 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0045023bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00450243; }  /* 0045023b JE 0x450243 */
    s3_instruction(c, 0x0045023du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045023d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045023fu, 1u, 0x50ull, 0x0ull);
    {   /* 0045023f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00450240u, 3u, 0x851ffull, 0x0ull);
    {   /* 00450240 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x450243u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00450243u);
L_00450243: ;
    s3_instruction(c, 0x00450243u, 6u, 0x10bc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10bcu));  /* 00450243 MOV EAX,dword ptr [EBX + 0x10bc] */
    s3_instruction(c, 0x00450249u, 2u, 0xc085ull, 0x0ull);
    {   /* 00450249 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045024bu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0045024b MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0045024fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00450257; }  /* 0045024f JE 0x450257 */
    s3_instruction(c, 0x00450251u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00450251 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00450253u, 1u, 0x50ull, 0x0ull);
    {   /* 00450253 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00450254u, 3u, 0x851ffull, 0x0ull);
    {   /* 00450254 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x450257u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00450257u);
L_00450257: ;
    s3_instruction(c, 0x00450257u, 6u, 0x10b8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10b8u));  /* 00450257 MOV EAX,dword ptr [EBX + 0x10b8] */
    s3_instruction(c, 0x0045025du, 2u, 0xc085ull, 0x0ull);
    {   /* 0045025d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045025fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0045025f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00450263u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045026b; }  /* 00450263 JE 0x45026b */
    s3_instruction(c, 0x00450265u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00450265 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00450267u, 1u, 0x50ull, 0x0ull);
    {   /* 00450267 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00450268u, 3u, 0x851ffull, 0x0ull);
    {   /* 00450268 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x45026bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045026bu);
L_0045026b: ;
    s3_instruction(c, 0x0045026bu, 6u, 0x10b4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10b4u));  /* 0045026b MOV EAX,dword ptr [EBX + 0x10b4] */
    s3_instruction(c, 0x00450271u, 2u, 0xc085ull, 0x0ull);
    {   /* 00450271 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00450273u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00450273 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00450277u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045027f; }  /* 00450277 JE 0x45027f */
    s3_instruction(c, 0x00450279u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00450279 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045027bu, 1u, 0x50ull, 0x0ull);
    {   /* 0045027b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045027cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0045027c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x45027fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045027fu);
L_0045027f: ;
    s3_instruction(c, 0x0045027fu, 6u, 0x10b0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10b0u));  /* 0045027f MOV EAX,dword ptr [EBX + 0x10b0] */
    s3_instruction(c, 0x00450285u, 2u, 0xc085ull, 0x0ull);
    {   /* 00450285 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00450287u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00450287 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0045028bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00450293; }  /* 0045028b JE 0x450293 */
    s3_instruction(c, 0x0045028du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045028d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045028fu, 1u, 0x50ull, 0x0ull);
    {   /* 0045028f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00450290u, 3u, 0x851ffull, 0x0ull);
    {   /* 00450290 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x450293u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00450293u);
L_00450293: ;
    s3_instruction(c, 0x00450293u, 6u, 0x10ac838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10acu));  /* 00450293 MOV EAX,dword ptr [EBX + 0x10ac] */
    s3_instruction(c, 0x00450299u, 2u, 0xc085ull, 0x0ull);
    {   /* 00450299 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045029bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0045029b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0045029fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004502a7; }  /* 0045029f JE 0x4502a7 */
    s3_instruction(c, 0x004502a1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004502a1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004502a3u, 1u, 0x50ull, 0x0ull);
    {   /* 004502a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004502a4u, 3u, 0x851ffull, 0x0ull);
    {   /* 004502a4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4502a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004502a7u);
L_004502a7: ;
    s3_instruction(c, 0x004502a7u, 5u, 0x45009368ull, 0x0ull);
    {   /* 004502a7 PUSH 0x450093 */
        uint32_t v_ = 0x450093u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004502acu, 2u, 0x26aull, 0x0ull);
    {   /* 004502ac PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004502aeu, 5u, 0x5dc68ull, 0x0ull);
    {   /* 004502ae PUSH 0x5dc */
        uint32_t v_ = 0x5dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004502b3u, 6u, 0x4f0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x4f0u);  /* 004502b3 LEA EAX,dword ptr [EBX + 0x4f0] */
    s3_instruction(c, 0x004502b9u, 1u, 0x50ull, 0x0ull);
    {   /* 004502b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004502bau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004502ba MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004502beu, 5u, 0x610dd5e8ull, 0x0ull);
    {   /* 004502be CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4502c3u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004502c3u);
    s3_instruction(c, 0x004502c3u, 6u, 0x4808b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x480u));  /* 004502c3 MOV ECX,dword ptr [EBX + 0x480] */
    s3_instruction(c, 0x004502c9u, 2u, 0xc985ull, 0x0ull);
    {   /* 004502c9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004502cbu, 6u, 0x480b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x480u);  /* 004502cb LEA ESI,dword ptr [EBX + 0x480] */
    s3_instruction(c, 0x004502d1u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004502db; }  /* 004502d1 JE 0x4502db */
    s3_instruction(c, 0x004502d3u, 5u, 0xfffb2bcde8ull, 0x0ull);
    {   /* 004502d3 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4502d8u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004502d8u);
    s3_instruction(c, 0x004502d8u, 3u, 0x2683ull, 0x0ull);
    {   /* 004502d8 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004502db: ;
    s3_instruction(c, 0x004502dbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004502db MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004502deu, 5u, 0xaf0440b8ull, 0x0ull);
    c->r[0] = 0xaf0440u;  /* 004502de MOV EAX,0xaf0440 */
    s3_instruction(c, 0x004502e3u, 1u, 0x5full, 0x0ull);
    {   /* 004502e3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004502e4u, 6u, 0x1c98389ull, 0x0ull);
    wr32((c->r[3] + 0x1c9u), (uint32_t)(c->r[0]));  /* 004502e4 MOV dword ptr [EBX + 0x1c9],EAX */
    s3_instruction(c, 0x004502eau, 3u, 0x44389ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 004502ea MOV dword ptr [EBX + 0x4],EAX */
    s3_instruction(c, 0x004502edu, 1u, 0x5eull, 0x0ull);
    {   /* 004502ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004502eeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004502ee MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004502f5u, 1u, 0x5bull, 0x0ull);
    {   /* 004502f5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004502f6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004502f6 LEAVE */
    s3_instruction(c, 0x004502f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004502f7 RET */
}
