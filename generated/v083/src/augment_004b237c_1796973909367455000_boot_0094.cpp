#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009438eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009438ebu, 1u, 0x56ull, 0x0ull);
    {   /* 009438eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009438ecu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009438ec MOV ESI,ECX */
    s3_instruction(c, 0x009438eeu, 6u, 0xb3cf1006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3cf10u));  /* 009438ee MOV dword ptr [ESI],0xb3cf10 */
    s3_instruction(c, 0x009438f4u, 5u, 0x62be8ull, 0x0ull);
    {   /* 009438f4 CALL 0x943f24 */
        c->r[4] -= 4; wr32(c->r[4], 0x9438f9u);
        recomp_call(c, 0x943f24u);
    }
    s3_verify_return(c, 0x009438f9u);
    s3_instruction(c, 0x009438f9u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009438f9 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009438feu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094390b; }  /* 009438fe JE 0x94390b */
    s3_instruction(c, 0x00943900u, 1u, 0x56ull, 0x0ull);
    {   /* 00943900 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00943901u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00943901 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00943906u, 5u, 0xffabf8e2e8ull, 0x0ull);
    {   /* 00943906 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x94390bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0094390bu);
L_0094390b: ;
    s3_instruction(c, 0x0094390bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0094390b MOV EAX,ESI */
    s3_instruction(c, 0x0094390du, 1u, 0x5eull, 0x0ull);
    {   /* 0094390d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094390eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0094390e RET 0x4 */
}
void fn_00943911(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00943911u, 1u, 0x56ull, 0x0ull);
    {   /* 00943911 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00943912u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00943912 MOV ESI,ECX */
    s3_instruction(c, 0x00943914u, 6u, 0xb3cf0c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3cf0cu));  /* 00943914 MOV dword ptr [ESI],0xb3cf0c */
    s3_instruction(c, 0x0094391au, 5u, 0x8fae8ull, 0x0ull);
    {   /* 0094391a CALL 0x944219 */
        c->r[4] -= 4; wr32(c->r[4], 0x94391fu);
        recomp_call(c, 0x944219u);
    }
    s3_verify_return(c, 0x0094391fu);
    s3_instruction(c, 0x0094391fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0094391f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00943924u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00943931; }  /* 00943924 JE 0x943931 */
    s3_instruction(c, 0x00943926u, 1u, 0x56ull, 0x0ull);
    {   /* 00943926 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00943927u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00943927 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0094392cu, 5u, 0xffabf8bce8ull, 0x0ull);
    {   /* 0094392c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x943931u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00943931u);
L_00943931: ;
    s3_instruction(c, 0x00943931u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00943931 MOV EAX,ESI */
    s3_instruction(c, 0x00943933u, 1u, 0x5eull, 0x0ull);
    {   /* 00943933 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00943934u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00943934 RET 0x4 */
}
void fn_00943937(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00943937u, 1u, 0x56ull, 0x0ull);
    {   /* 00943937 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00943938u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00943938 MOV ESI,ECX */
    s3_instruction(c, 0x0094393au, 6u, 0xb3cf0806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3cf08u));  /* 0094393a MOV dword ptr [ESI],0xb3cf08 */
    s3_instruction(c, 0x00943940u, 5u, 0xa75e8ull, 0x0ull);
    {   /* 00943940 CALL 0x9443ba */
        c->r[4] -= 4; wr32(c->r[4], 0x943945u);
        recomp_call(c, 0x9443bau);
    }
    s3_verify_return(c, 0x00943945u);
    s3_instruction(c, 0x00943945u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00943945 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094394au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00943957; }  /* 0094394a JE 0x943957 */
    s3_instruction(c, 0x0094394cu, 1u, 0x56ull, 0x0ull);
    {   /* 0094394c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094394du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0094394d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00943952u, 5u, 0xffabf896e8ull, 0x0ull);
    {   /* 00943952 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x943957u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00943957u);
L_00943957: ;
    s3_instruction(c, 0x00943957u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00943957 MOV EAX,ESI */
    s3_instruction(c, 0x00943959u, 1u, 0x5eull, 0x0ull);
    {   /* 00943959 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094395au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0094395a RET 0x4 */
}
void fn_0094395d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094395du, 1u, 0x56ull, 0x0ull);
    {   /* 0094395d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094395eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0094395e MOV ESI,ECX */
    s3_instruction(c, 0x00943960u, 6u, 0xb3cf0406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3cf04u));  /* 00943960 MOV dword ptr [ESI],0xb3cf04 */
    s3_instruction(c, 0x00943966u, 5u, 0xbd9e8ull, 0x0ull);
    {   /* 00943966 CALL 0x944544 */
        c->r[4] -= 4; wr32(c->r[4], 0x94396bu);
        recomp_call(c, 0x944544u);
    }
    s3_verify_return(c, 0x0094396bu);
    s3_instruction(c, 0x0094396bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0094396b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00943970u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094397d; }  /* 00943970 JE 0x94397d */
    s3_instruction(c, 0x00943972u, 1u, 0x56ull, 0x0ull);
    {   /* 00943972 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00943973u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00943973 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00943978u, 5u, 0xffabf870e8ull, 0x0ull);
    {   /* 00943978 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x94397du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0094397du);
L_0094397d: ;
    s3_instruction(c, 0x0094397du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0094397d MOV EAX,ESI */
    s3_instruction(c, 0x0094397fu, 1u, 0x5eull, 0x0ull);
    {   /* 0094397f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00943980u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00943980 RET 0x4 */
}
void fn_00943983(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00943983u, 1u, 0x56ull, 0x0ull);
    {   /* 00943983 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00943984u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00943984 MOV ESI,ECX */
    s3_instruction(c, 0x00943986u, 6u, 0xb3cf0006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3cf00u));  /* 00943986 MOV dword ptr [ESI],0xb3cf00 */
    s3_instruction(c, 0x0094398cu, 5u, 0xd3de8ull, 0x0ull);
    {   /* 0094398c CALL 0x9446ce */
        c->r[4] -= 4; wr32(c->r[4], 0x943991u);
        recomp_call(c, 0x9446ceu);
    }
    s3_verify_return(c, 0x00943991u);
    s3_instruction(c, 0x00943991u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00943991 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00943996u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009439a3; }  /* 00943996 JE 0x9439a3 */
    s3_instruction(c, 0x00943998u, 1u, 0x56ull, 0x0ull);
    {   /* 00943998 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00943999u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00943999 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0094399eu, 5u, 0xffabf84ae8ull, 0x0ull);
    {   /* 0094399e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9439a3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009439a3u);
L_009439a3: ;
    s3_instruction(c, 0x009439a3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009439a3 MOV EAX,ESI */
    s3_instruction(c, 0x009439a5u, 1u, 0x5eull, 0x0ull);
    {   /* 009439a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009439a6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009439a6 RET 0x4 */
}
void fn_00943e94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00943e94u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00943e94 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00943e99u, 1u, 0x56ull, 0x0ull);
    {   /* 00943e99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00943e9au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00943e9a MOV ESI,ECX */
    s3_instruction(c, 0x00943e9cu, 6u, 0xb3d11406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d114u));  /* 00943e9c MOV dword ptr [ESI],0xb3d114 */
    s3_instruction(c, 0x00943ea2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00943eb0; }  /* 00943ea2 JE 0x943eb0 */
    s3_instruction(c, 0x00943ea4u, 6u, 0xbf6adc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6adcu);  /* 00943ea4 MOV ECX,dword ptr [0xbf6adc] */
    s3_instruction(c, 0x00943eaau, 1u, 0x56ull, 0x0ull);
    {   /* 00943eaa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00943eabu, 5u, 0x93ae8ull, 0x0ull);
    {   /* 00943eab CALL 0x9447ea */
        c->r[4] -= 4; wr32(c->r[4], 0x943eb0u);
        recomp_call(c, 0x9447eau);
    }
    s3_verify_return(c, 0x00943eb0u);
L_00943eb0: ;
    s3_instruction(c, 0x00943eb0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00943eb0 MOV EAX,ESI */
    s3_instruction(c, 0x00943eb2u, 1u, 0x5eull, 0x0ull);
    {   /* 00943eb2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00943eb3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00943eb3 RET 0x4 */
}
void fn_00944189(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00944189u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00944189 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094418eu, 1u, 0x56ull, 0x0ull);
    {   /* 0094418e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094418fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0094418f MOV ESI,ECX */
    s3_instruction(c, 0x00944191u, 6u, 0xb3d11c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d11cu));  /* 00944191 MOV dword ptr [ESI],0xb3d11c */
    s3_instruction(c, 0x00944197u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009441a5; }  /* 00944197 JE 0x9441a5 */
    s3_instruction(c, 0x00944199u, 6u, 0xbf69ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69ecu);  /* 00944199 MOV ECX,dword ptr [0xbf69ec] */
    s3_instruction(c, 0x0094419fu, 1u, 0x56ull, 0x0ull);
    {   /* 0094419f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009441a0u, 5u, 0x66ce8ull, 0x0ull);
    {   /* 009441a0 CALL 0x944811 */
        c->r[4] -= 4; wr32(c->r[4], 0x9441a5u);
        recomp_call(c, 0x944811u);
    }
    s3_verify_return(c, 0x009441a5u);
L_009441a5: ;
    s3_instruction(c, 0x009441a5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009441a5 MOV EAX,ESI */
    s3_instruction(c, 0x009441a7u, 1u, 0x5eull, 0x0ull);
    {   /* 009441a7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009441a8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009441a8 RET 0x4 */
}
void fn_00944944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00944944u, 2u, 0x76aull, 0x0ull);
    {   /* 00944944 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00944946u, 1u, 0x58ull, 0x0ull);
    {   /* 00944946 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00944947u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00944947 RET */
}
void fn_00944948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00944948u, 1u, 0x55ull, 0x0ull);
    {   /* 00944948 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00944949u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00944949 MOV EBP,ESP */
    s3_instruction(c, 0x0094494bu, 1u, 0x51ull, 0x0ull);
    {   /* 0094494b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094494cu, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 0094494c MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x0094494fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0094494f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944953u, 2u, 0xc085ull, 0x0ull);
    {   /* 00944953 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944955u, 1u, 0x56ull, 0x0ull);
    {   /* 00944955 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00944956u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00944956 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00944959u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00944959 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0094495cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00944968; }  /* 0094495c JE 0x944968 */
    s3_instruction(c, 0x0094495eu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0094495e ADD EAX,0x4 */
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
    s3_instruction(c, 0x00944961u, 1u, 0x50ull, 0x0ull);
    {   /* 00944961 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00944962u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00944962 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x944968u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00944968u);
L_00944968: ;
    s3_instruction(c, 0x00944968u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00944968 MOV EAX,ESI */
    s3_instruction(c, 0x0094496au, 1u, 0x5eull, 0x0ull);
    {   /* 0094496a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094496bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0094496b LEAVE */
    s3_instruction(c, 0x0094496cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0094496c RET 0x4 */
}
void fn_0094496f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094496fu, 3u, 0x24418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x24u);  /* 0094496f LEA EAX,dword ptr [ECX + 0x24] */
    s3_instruction(c, 0x00944972u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00944972 RET */
}
void fn_00944973(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00944973u, 3u, 0x2c418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x2cu);  /* 00944973 LEA EAX,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x00944976u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00944976 RET */
}
void fn_00944977(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00944977u, 3u, 0x14418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x14u));  /* 00944977 MOV EAX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x0094497au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094497a MOV ECX,EAX */
    s3_instruction(c, 0x0094497cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0094497c ADD EAX,-0xc */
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
    s3_instruction(c, 0x0094497fu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0094497f NEG ECX */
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
    s3_instruction(c, 0x00944981u, 2u, 0xc91bull, 0x0ull);
    {   /* 00944981 SBB ECX,ECX */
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
    s3_instruction(c, 0x00944983u, 2u, 0xc823ull, 0x0ull);
    {   /* 00944983 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944985u, 6u, 0x134818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x134u));  /* 00944985 MOV EAX,dword ptr [ECX + 0x134] */
    s3_instruction(c, 0x0094498bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094498b RET */
}
void fn_0094498c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094498cu, 1u, 0x56ull, 0x0ull);
    {   /* 0094498c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094498du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0094498d MOV ESI,ECX */
    s3_instruction(c, 0x0094498fu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0094498f CALL 0x9449b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x944994u);
        CALL_FN(009449b0);
    }
    s3_verify_return(c, 0x00944994u);
    s3_instruction(c, 0x00944994u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00944994 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944999u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009449a9; }  /* 00944999 JE 0x9449a9 */
    s3_instruction(c, 0x0094499bu, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 0094499b LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0094499eu, 1u, 0x50ull, 0x0ull);
    {   /* 0094499e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094499fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0094499f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009449a4u, 5u, 0xffabe844e8ull, 0x0ull);
    {   /* 009449a4 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9449a9u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009449a9u);
L_009449a9: ;
    s3_instruction(c, 0x009449a9u, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 009449a9 LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009449acu, 1u, 0x5eull, 0x0ull);
    {   /* 009449ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009449adu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009449ad RET 0x4 */
}
void fn_009449b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009449b0u, 5u, 0xaddb96b8ull, 0x0ull);
    c->r[0] = 0xaddb96u;  /* 009449b0 MOV EAX,0xaddb96 */
    s3_instruction(c, 0x009449b5u, 5u, 0x11c1dee8ull, 0x0ull);
    {   /* 009449b5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9449bau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009449bau);
    s3_instruction(c, 0x009449bau, 1u, 0x51ull, 0x0ull);
    {   /* 009449ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009449bbu, 1u, 0x56ull, 0x0ull);
    {   /* 009449bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009449bcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009449bc MOV ESI,ECX */
    s3_instruction(c, 0x009449beu, 7u, 0xb3d120fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3d120u));  /* 009449be MOV dword ptr [ESI + -0x4],0xb3d120 */
    s3_instruction(c, 0x009449c5u, 1u, 0x57ull, 0x0ull);
    {   /* 009449c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009449c6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009449c6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009449c9u, 6u, 0xb3d14406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d144u));  /* 009449c9 MOV dword ptr [ESI],0xb3d144 */
    s3_instruction(c, 0x009449cfu, 4u, 0x1c7e83ull, 0x0ull);
    {   /* 009449cf CMP dword ptr [ESI + 0x1c],0x0 */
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
    s3_instruction(c, 0x009449d3u, 3u, 0x187e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x18u);  /* 009449d3 LEA EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009449d6u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 009449d6 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009449ddu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009449ec; }  /* 009449dd JE 0x9449ec */
    s3_instruction(c, 0x009449dfu, 2u, 0x6aull, 0x0ull);
    {   /* 009449df PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009449e1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009449e1 MOV ECX,EDI */
    s3_instruction(c, 0x009449e3u, 5u, 0xffbbc436e8ull, 0x0ull);
    {   /* 009449e3 CALL 0x500e1e */
        c->r[4] -= 4; wr32(c->r[4], 0x9449e8u);
        recomp_call(c, 0x500e1eu);
    }
    s3_verify_return(c, 0x009449e8u);
    s3_instruction(c, 0x009449e8u, 4u, 0x46783ull, 0x0ull);
    {   /* 009449e8 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009449ec: ;
    s3_instruction(c, 0x009449ecu, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 009449ec MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009449efu, 2u, 0xc085ull, 0x0ull);
    {   /* 009449ef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009449f1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009449f1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009449f5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009449fd; }  /* 009449f5 JE 0x9449fd */
    s3_instruction(c, 0x009449f7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009449f7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009449f9u, 1u, 0x50ull, 0x0ull);
    {   /* 009449f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009449fau, 3u, 0x851ffull, 0x0ull);
    {   /* 009449fa CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9449fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009449fdu);
L_009449fd: ;
    s3_instruction(c, 0x009449fdu, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 009449fd MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00944a00u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00944a00 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944a04u, 2u, 0xc085ull, 0x0ull);
    {   /* 00944a04 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944a06u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00944a0e; }  /* 00944a06 JE 0x944a0e */
    s3_instruction(c, 0x00944a08u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00944a08 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00944a0au, 1u, 0x50ull, 0x0ull);
    {   /* 00944a0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00944a0bu, 3u, 0x851ffull, 0x0ull);
    {   /* 00944a0b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x944a0eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00944a0eu);
L_00944a0e: ;
    s3_instruction(c, 0x00944a0eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00944a0e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00944a11u, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 00944a11 LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00944a14u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00944a14 NEG EAX */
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
    s3_instruction(c, 0x00944a16u, 2u, 0xc01bull, 0x0ull);
    {   /* 00944a16 SBB EAX,EAX */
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
    s3_instruction(c, 0x00944a18u, 2u, 0xc623ull, 0x0ull);
    {   /* 00944a18 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944a1au, 1u, 0x5full, 0x0ull);
    {   /* 00944a1a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00944a1bu, 6u, 0xaf044000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0440u));  /* 00944a1b MOV dword ptr [EAX],0xaf0440 */
    s3_instruction(c, 0x00944a21u, 1u, 0x5eull, 0x0ull);
    {   /* 00944a21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00944a22u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00944a22 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00944a29u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00944a29 LEAVE */
    s3_instruction(c, 0x00944a2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00944a2a RET */
}
void fn_009462f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009462f8u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 009462f8 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009462fdu, 1u, 0x56ull, 0x0ull);
    {   /* 009462fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009462feu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009462fe MOV ESI,ECX */
    s3_instruction(c, 0x00946300u, 6u, 0xb3d15406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d154u));  /* 00946300 MOV dword ptr [ESI],0xb3d154 */
    s3_instruction(c, 0x00946306u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00946314; }  /* 00946306 JE 0x946314 */
    s3_instruction(c, 0x00946308u, 6u, 0xbf66cc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66ccu);  /* 00946308 MOV ECX,dword ptr [0xbf66cc] */
    s3_instruction(c, 0x0094630eu, 1u, 0x56ull, 0x0ull);
    {   /* 0094630e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094630fu, 5u, 0xffffe717e8ull, 0x0ull);
    {   /* 0094630f CALL 0x944a2b */
        c->r[4] -= 4; wr32(c->r[4], 0x946314u);
        recomp_call(c, 0x944a2bu);
    }
    s3_verify_return(c, 0x00946314u);
L_00946314: ;
    s3_instruction(c, 0x00946314u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00946314 MOV EAX,ESI */
    s3_instruction(c, 0x00946316u, 1u, 0x5eull, 0x0ull);
    {   /* 00946316 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00946317u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00946317 RET 0x4 */
}
void fn_00948679(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948679u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00948679 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094867eu, 1u, 0x56ull, 0x0ull);
    {   /* 0094867e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094867fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0094867f MOV ESI,ECX */
    s3_instruction(c, 0x00948681u, 6u, 0xb3d16006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d160u));  /* 00948681 MOV dword ptr [ESI],0xb3d160 */
    s3_instruction(c, 0x00948687u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00948695; }  /* 00948687 JE 0x948695 */
    s3_instruction(c, 0x00948689u, 6u, 0xbf69bc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69bcu);  /* 00948689 MOV ECX,dword ptr [0xbf69bc] */
    s3_instruction(c, 0x0094868fu, 1u, 0x56ull, 0x0ull);
    {   /* 0094868f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948690u, 5u, 0xfffffeb3e8ull, 0x0ull);
    {   /* 00948690 CALL 0x948548 */
        c->r[4] -= 4; wr32(c->r[4], 0x948695u);
        recomp_call(c, 0x948548u);
    }
    s3_verify_return(c, 0x00948695u);
L_00948695: ;
    s3_instruction(c, 0x00948695u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00948695 MOV EAX,ESI */
    s3_instruction(c, 0x00948697u, 1u, 0x5eull, 0x0ull);
    {   /* 00948697 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00948698u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00948698 RET 0x4 */
}
void fn_009486cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009486cdu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 009486cd TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009486d2u, 1u, 0x56ull, 0x0ull);
    {   /* 009486d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009486d3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009486d3 MOV ESI,ECX */
    s3_instruction(c, 0x009486d5u, 6u, 0xb3d16c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d16cu));  /* 009486d5 MOV dword ptr [ESI],0xb3d16c */
    s3_instruction(c, 0x009486dbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009486e9; }  /* 009486db JE 0x9486e9 */
    s3_instruction(c, 0x009486ddu, 6u, 0xbf69b80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69b8u);  /* 009486dd MOV ECX,dword ptr [0xbf69b8] */
    s3_instruction(c, 0x009486e3u, 1u, 0x56ull, 0x0ull);
    {   /* 009486e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009486e4u, 5u, 0xfffffecbe8ull, 0x0ull);
    {   /* 009486e4 CALL 0x9485b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9486e9u);
        recomp_call(c, 0x9485b4u);
    }
    s3_verify_return(c, 0x009486e9u);
L_009486e9: ;
    s3_instruction(c, 0x009486e9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009486e9 MOV EAX,ESI */
    s3_instruction(c, 0x009486ebu, 1u, 0x5eull, 0x0ull);
    {   /* 009486eb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009486ecu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009486ec RET 0x4 */
}
void fn_00948721(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948721u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00948721 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00948726u, 1u, 0x56ull, 0x0ull);
    {   /* 00948726 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948727u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00948727 MOV ESI,ECX */
    s3_instruction(c, 0x00948729u, 6u, 0xb3d17806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d178u));  /* 00948729 MOV dword ptr [ESI],0xb3d178 */
    s3_instruction(c, 0x0094872fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094873d; }  /* 0094872f JE 0x94873d */
    s3_instruction(c, 0x00948731u, 6u, 0xbf69b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69b4u);  /* 00948731 MOV ECX,dword ptr [0xbf69b4] */
    s3_instruction(c, 0x00948737u, 1u, 0x56ull, 0x0ull);
    {   /* 00948737 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948738u, 5u, 0xfffffee3e8ull, 0x0ull);
    {   /* 00948738 CALL 0x948620 */
        c->r[4] -= 4; wr32(c->r[4], 0x94873du);
        recomp_call(c, 0x948620u);
    }
    s3_verify_return(c, 0x0094873du);
L_0094873d: ;
    s3_instruction(c, 0x0094873du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0094873d MOV EAX,ESI */
    s3_instruction(c, 0x0094873fu, 1u, 0x5eull, 0x0ull);
    {   /* 0094873f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00948740u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00948740 RET 0x4 */
}
void fn_00948988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948988u, 3u, 0xce983ull, 0x0ull);
    {   /* 00948988 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0094898bu, 5u, 0xffffd98ae9ull, 0x0ull);
    c->eip = 0x94898bu; recomp_jump(c, 0x94631au); return;  /* 0094898b JMP 0x94631a */
}
void fn_00948990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948990u, 3u, 0xce983ull, 0x0ull);
    {   /* 00948990 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00948993u, 5u, 0xfffffdede9ull, 0x0ull);
    c->eip = 0x948993u; recomp_jump(c, 0x948785u); return;  /* 00948993 JMP 0x948785 */
}
void fn_00948998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948998u, 3u, 0xce983ull, 0x0ull);
    {   /* 00948998 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0094899bu, 5u, 0xfffffda3e9ull, 0x0ull);
    c->eip = 0x94899bu; recomp_jump(c, 0x948743u); return;  /* 0094899b JMP 0x948743 */
}
void fn_009489a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009489a0u, 3u, 0xce983ull, 0x0ull);
    {   /* 009489a0 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x009489a3u, 5u, 0xfffffdbce9ull, 0x0ull);
    c->eip = 0x9489a3u; recomp_jump(c, 0x948764u); return;  /* 009489a3 JMP 0x948764 */
}
void fn_0094913e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094913eu, 7u, 0x2af8a183ull, 0x0ull);
    {   /* 0094913e AND dword ptr [ECX + 0x2af8],0x0 */
        uint32_t ad_ = (c->r[1] + 0x2af8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949145u, 7u, 0xff000005748983ull, 0x0ull);
    {   /* 00949145 OR dword ptr [ECX + 0x574],0xffffffff */
        uint32_t ad_ = (c->r[1] + 0x574u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094914cu, 6u, 0x88c181ull, 0x0ull);
    {   /* 0094914c ADD ECX,0x88 */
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
    s3_instruction(c, 0x00949152u, 2u, 0x16aull, 0x0ull);
    {   /* 00949152 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949154u, 5u, 0xffb0a8d0e8ull, 0x0ull);
    {   /* 00949154 CALL 0x453a29 */
        c->r[4] -= 4; wr32(c->r[4], 0x949159u);
        recomp_call(c, 0x453a29u);
    }
    s3_verify_return(c, 0x00949159u);
    s3_instruction(c, 0x00949159u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00949159 RET */
}
void fn_0094915a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094915au, 6u, 0x2bb4c181ull, 0x0ull);
    {   /* 0094915a ADD ECX,0x2bb4 */
        uint32_t a_ = c->r[1], b_ = 0x2bb4u;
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
    s3_instruction(c, 0x00949160u, 5u, 0xfff9dcbee9ull, 0x0ull);
    c->eip = 0x949160u; recomp_jump(c, 0x8e6e23u); return;  /* 00949160 JMP 0x8e6e23 */
}
