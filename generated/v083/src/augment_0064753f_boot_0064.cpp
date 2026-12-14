#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00644977(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00644977u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00644977 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0064497du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064497d RET */
}
void fn_0064497e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0064497eu, 3u, 0x18418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x18u));  /* 0064497e MOV EAX,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x00644981u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00644981 RET */
}
void fn_00644982(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00644982u, 1u, 0x56ull, 0x0ull);
    {   /* 00644982 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644983u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00644983 MOV ESI,ECX */
    s3_instruction(c, 0x00644985u, 5u, 0xffffffede8ull, 0x0ull);
    {   /* 00644985 CALL 0x644977 */
        c->r[4] -= 4; wr32(c->r[4], 0x64498au);
        CALL_FN(00644977);
    }
    s3_verify_return(c, 0x0064498au);
    s3_instruction(c, 0x0064498au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0064498a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064498fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064499c; }  /* 0064498f JE 0x64499c */
    s3_instruction(c, 0x00644991u, 1u, 0x56ull, 0x0ull);
    {   /* 00644991 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644992u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00644992 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00644997u, 5u, 0xffdbe851e8ull, 0x0ull);
    {   /* 00644997 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x64499cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0064499cu);
L_0064499c: ;
    s3_instruction(c, 0x0064499cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0064499c MOV EAX,ESI */
    s3_instruction(c, 0x0064499eu, 1u, 0x5eull, 0x0ull);
    {   /* 0064499e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0064499fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0064499f RET 0x4 */
}
void fn_0064564f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0064564fu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0064564f TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00645654u, 1u, 0x56ull, 0x0ull);
    {   /* 00645654 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645655u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00645655 MOV ESI,ECX */
    s3_instruction(c, 0x00645657u, 6u, 0xaf7ec806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7ec8u));  /* 00645657 MOV dword ptr [ESI],0xaf7ec8 */
    s3_instruction(c, 0x0064565du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064566b; }  /* 0064565d JE 0x64566b */
    s3_instruction(c, 0x0064565fu, 6u, 0xbf69f80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69f8u);  /* 0064565f MOV ECX,dword ptr [0xbf69f8] */
    s3_instruction(c, 0x00645665u, 1u, 0x56ull, 0x0ull);
    {   /* 00645665 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645666u, 5u, 0x2c5e8ull, 0x0ull);
    {   /* 00645666 CALL 0x645930 */
        c->r[4] -= 4; wr32(c->r[4], 0x64566bu);
        recomp_call(c, 0x645930u);
    }
    s3_verify_return(c, 0x0064566bu);
L_0064566b: ;
    s3_instruction(c, 0x0064566bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0064566b MOV EAX,ESI */
    s3_instruction(c, 0x0064566du, 1u, 0x5eull, 0x0ull);
    {   /* 0064566d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0064566eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0064566e RET 0x4 */
}
void fn_006457ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006457eeu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 006457ee TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006457f3u, 1u, 0x56ull, 0x0ull);
    {   /* 006457f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006457f4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006457f4 MOV ESI,ECX */
    s3_instruction(c, 0x006457f6u, 6u, 0xaf7ed006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7ed0u));  /* 006457f6 MOV dword ptr [ESI],0xaf7ed0 */
    s3_instruction(c, 0x006457fcu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064580a; }  /* 006457fc JE 0x64580a */
    s3_instruction(c, 0x006457feu, 6u, 0xbf69f40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69f4u);  /* 006457fe MOV ECX,dword ptr [0xbf69f4] */
    s3_instruction(c, 0x00645804u, 1u, 0x56ull, 0x0ull);
    {   /* 00645804 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645805u, 5u, 0x14de8ull, 0x0ull);
    {   /* 00645805 CALL 0x645957 */
        c->r[4] -= 4; wr32(c->r[4], 0x64580au);
        CALL_FN(00645957);
    }
    s3_verify_return(c, 0x0064580au);
L_0064580a: ;
    s3_instruction(c, 0x0064580au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0064580a MOV EAX,ESI */
    s3_instruction(c, 0x0064580cu, 1u, 0x5eull, 0x0ull);
    {   /* 0064580c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0064580du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0064580d RET 0x4 */
}
void fn_00645909(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00645909u, 1u, 0x56ull, 0x0ull);
    {   /* 00645909 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064590au, 1u, 0x57ull, 0x0ull);
    {   /* 0064590a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064590bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0064590b MOV EDI,ECX */
    s3_instruction(c, 0x0064590du, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0064590d LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00645910u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00645910 MOV ECX,ESI */
    s3_instruction(c, 0x00645912u, 5u, 0xffdbd84fe8ull, 0x0ull);
    {   /* 00645912 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x645917u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00645917u);
    s3_instruction(c, 0x00645917u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00645917 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0064591au, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0064591a MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0064591eu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0064591e MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00645920u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00645920 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00645923u, 3u, 0x44effull, 0x0ull);
    {   /* 00645923 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00645926u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064592b; }  /* 00645926 JNE 0x64592b */
    s3_instruction(c, 0x00645928u, 3u, 0x2683ull, 0x0ull);
    {   /* 00645928 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0064592b: ;
    s3_instruction(c, 0x0064592bu, 1u, 0x5full, 0x0ull);
    {   /* 0064592b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0064592cu, 1u, 0x5eull, 0x0ull);
    {   /* 0064592c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0064592du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0064592d RET 0x4 */
}
void fn_00645957(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00645957u, 1u, 0x56ull, 0x0ull);
    {   /* 00645957 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645958u, 1u, 0x57ull, 0x0ull);
    {   /* 00645958 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645959u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00645959 MOV EDI,ECX */
    s3_instruction(c, 0x0064595bu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0064595b LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0064595eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0064595e MOV ECX,ESI */
    s3_instruction(c, 0x00645960u, 5u, 0xffdbd801e8ull, 0x0ull);
    {   /* 00645960 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x645965u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00645965u);
    s3_instruction(c, 0x00645965u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00645965 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00645968u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00645968 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0064596cu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0064596c MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0064596eu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0064596e MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00645971u, 3u, 0x44effull, 0x0ull);
    {   /* 00645971 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00645974u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00645979; }  /* 00645974 JNE 0x645979 */
    s3_instruction(c, 0x00645976u, 3u, 0x2683ull, 0x0ull);
    {   /* 00645976 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00645979: ;
    s3_instruction(c, 0x00645979u, 1u, 0x5full, 0x0ull);
    {   /* 00645979 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0064597au, 1u, 0x5eull, 0x0ull);
    {   /* 0064597a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0064597bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0064597b RET 0x4 */
}
void fn_00645a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00645a08u, 1u, 0x56ull, 0x0ull);
    {   /* 00645a08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645a09u, 1u, 0x57ull, 0x0ull);
    {   /* 00645a09 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645a0au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00645a0a MOV EDI,ECX */
    s3_instruction(c, 0x00645a0cu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00645a0c LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00645a0fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00645a0f MOV ECX,ESI */
    s3_instruction(c, 0x00645a11u, 5u, 0xffdbd750e8ull, 0x0ull);
    {   /* 00645a11 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x645a16u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00645a16u);
    s3_instruction(c, 0x00645a16u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00645a16 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00645a19u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00645a19 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00645a1du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00645a1d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00645a1fu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00645a1f MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00645a22u, 3u, 0x44effull, 0x0ull);
    {   /* 00645a22 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00645a25u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00645a2a; }  /* 00645a25 JNE 0x645a2a */
    s3_instruction(c, 0x00645a27u, 3u, 0x2683ull, 0x0ull);
    {   /* 00645a27 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00645a2a: ;
    s3_instruction(c, 0x00645a2au, 1u, 0x5full, 0x0ull);
    {   /* 00645a2a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00645a2bu, 1u, 0x5eull, 0x0ull);
    {   /* 00645a2b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00645a2cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00645a2c RET 0x4 */
}
void fn_00645a2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00645a2fu, 1u, 0x56ull, 0x0ull);
    {   /* 00645a2f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645a30u, 1u, 0x57ull, 0x0ull);
    {   /* 00645a30 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645a31u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00645a31 MOV EDI,ECX */
    s3_instruction(c, 0x00645a33u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00645a33 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00645a36u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00645a36 MOV ECX,ESI */
    s3_instruction(c, 0x00645a38u, 5u, 0xffdbd729e8ull, 0x0ull);
    {   /* 00645a38 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x645a3du);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00645a3du);
    s3_instruction(c, 0x00645a3du, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00645a3d MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00645a40u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00645a40 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00645a44u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00645a44 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00645a46u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00645a46 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00645a49u, 3u, 0x44effull, 0x0ull);
    {   /* 00645a49 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00645a4cu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00645a51; }  /* 00645a4c JNE 0x645a51 */
    s3_instruction(c, 0x00645a4eu, 3u, 0x2683ull, 0x0ull);
    {   /* 00645a4e AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00645a51: ;
    s3_instruction(c, 0x00645a51u, 1u, 0x5full, 0x0ull);
    {   /* 00645a51 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00645a52u, 1u, 0x5eull, 0x0ull);
    {   /* 00645a52 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00645a53u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00645a53 RET 0x4 */
}
void fn_006472c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006472c3u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 006472c3 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006472c8u, 1u, 0x56ull, 0x0ull);
    {   /* 006472c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006472c9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006472c9 MOV ESI,ECX */
    s3_instruction(c, 0x006472cbu, 6u, 0xaf7ee406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7ee4u));  /* 006472cb MOV dword ptr [ESI],0xaf7ee4 */
    s3_instruction(c, 0x006472d1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006472df; }  /* 006472d1 JE 0x6472df */
    s3_instruction(c, 0x006472d3u, 6u, 0xbf68380d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6838u);  /* 006472d3 MOV ECX,dword ptr [0xbf6838] */
    s3_instruction(c, 0x006472d9u, 1u, 0x56ull, 0x0ull);
    {   /* 006472d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006472dau, 5u, 0xffffe729e8ull, 0x0ull);
    {   /* 006472da CALL 0x645a08 */
        c->r[4] -= 4; wr32(c->r[4], 0x6472dfu);
        CALL_FN(00645a08);
    }
    s3_verify_return(c, 0x006472dfu);
L_006472df: ;
    s3_instruction(c, 0x006472dfu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006472df MOV EAX,ESI */
    s3_instruction(c, 0x006472e1u, 1u, 0x5eull, 0x0ull);
    {   /* 006472e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006472e2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006472e2 RET 0x4 */
}
void fn_00647322(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00647322u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00647322 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00647327u, 1u, 0x56ull, 0x0ull);
    {   /* 00647327 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647328u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00647328 MOV ESI,ECX */
    s3_instruction(c, 0x0064732au, 6u, 0xaf7ef006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7ef0u));  /* 0064732a MOV dword ptr [ESI],0xaf7ef0 */
    s3_instruction(c, 0x00647330u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064733e; }  /* 00647330 JE 0x64733e */
    s3_instruction(c, 0x00647332u, 6u, 0xbf67e00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67e0u);  /* 00647332 MOV ECX,dword ptr [0xbf67e0] */
    s3_instruction(c, 0x00647338u, 1u, 0x56ull, 0x0ull);
    {   /* 00647338 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647339u, 5u, 0xffffe6f1e8ull, 0x0ull);
    {   /* 00647339 CALL 0x645a2f */
        c->r[4] -= 4; wr32(c->r[4], 0x64733eu);
        CALL_FN(00645a2f);
    }
    s3_verify_return(c, 0x0064733eu);
L_0064733e: ;
    s3_instruction(c, 0x0064733eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0064733e MOV EAX,ESI */
    s3_instruction(c, 0x00647340u, 1u, 0x5eull, 0x0ull);
    {   /* 00647340 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00647341u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00647341 RET 0x4 */
}
void fn_00647344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00647344u, 1u, 0x56ull, 0x0ull);
    {   /* 00647344 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647345u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00647345 MOV ESI,ECX */
    s3_instruction(c, 0x00647347u, 5u, 0x3ae8ull, 0x0ull);
    {   /* 00647347 CALL 0x647386 */
        c->r[4] -= 4; wr32(c->r[4], 0x64734cu);
        CALL_FN(00647386);
    }
    s3_verify_return(c, 0x0064734cu);
    s3_instruction(c, 0x0064734cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0064734c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00647351u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064735f; }  /* 00647351 JE 0x64735f */
    s3_instruction(c, 0x00647353u, 6u, 0xbf68380d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6838u);  /* 00647353 MOV ECX,dword ptr [0xbf6838] */
    s3_instruction(c, 0x00647359u, 1u, 0x56ull, 0x0ull);
    {   /* 00647359 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064735au, 5u, 0xffffe6a9e8ull, 0x0ull);
    {   /* 0064735a CALL 0x645a08 */
        c->r[4] -= 4; wr32(c->r[4], 0x64735fu);
        CALL_FN(00645a08);
    }
    s3_verify_return(c, 0x0064735fu);
L_0064735f: ;
    s3_instruction(c, 0x0064735fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0064735f MOV EAX,ESI */
    s3_instruction(c, 0x00647361u, 1u, 0x5eull, 0x0ull);
    {   /* 00647361 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00647362u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00647362 RET 0x4 */
}
void fn_00647365(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00647365u, 1u, 0x56ull, 0x0ull);
    {   /* 00647365 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647366u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00647366 MOV ESI,ECX */
    s3_instruction(c, 0x00647368u, 5u, 0x6ae8ull, 0x0ull);
    {   /* 00647368 CALL 0x6473d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x64736du);
        CALL_FN(006473d7);
    }
    s3_verify_return(c, 0x0064736du);
    s3_instruction(c, 0x0064736du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0064736d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00647372u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00647380; }  /* 00647372 JE 0x647380 */
    s3_instruction(c, 0x00647374u, 6u, 0xbf67e00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67e0u);  /* 00647374 MOV ECX,dword ptr [0xbf67e0] */
    s3_instruction(c, 0x0064737au, 1u, 0x56ull, 0x0ull);
    {   /* 0064737a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064737bu, 5u, 0xffffe6afe8ull, 0x0ull);
    {   /* 0064737b CALL 0x645a2f */
        c->r[4] -= 4; wr32(c->r[4], 0x647380u);
        CALL_FN(00645a2f);
    }
    s3_verify_return(c, 0x00647380u);
L_00647380: ;
    s3_instruction(c, 0x00647380u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00647380 MOV EAX,ESI */
    s3_instruction(c, 0x00647382u, 1u, 0x5eull, 0x0ull);
    {   /* 00647382 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00647383u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00647383 RET 0x4 */
}
void fn_00647386(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00647386u, 5u, 0xa9e928b8ull, 0x0ull);
    c->r[0] = 0xa9e928u;  /* 00647386 MOV EAX,0xa9e928 */
    s3_instruction(c, 0x0064738bu, 5u, 0x419808e8ull, 0x0ull);
    {   /* 0064738b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x647390u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00647390u);
    s3_instruction(c, 0x00647390u, 1u, 0x51ull, 0x0ull);
    {   /* 00647390 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647391u, 1u, 0x56ull, 0x0ull);
    {   /* 00647391 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647392u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00647392 MOV ESI,ECX */
    s3_instruction(c, 0x00647394u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00647394 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00647397u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00647397 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0064739au, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0064739a MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006473a1u, 6u, 0xaf19c001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf19c0u));  /* 006473a1 MOV dword ptr [ECX],0xaf19c0 */
    s3_instruction(c, 0x006473a7u, 5u, 0xffe2dcd9e8ull, 0x0ull);
    {   /* 006473a7 CALL 0x475085 */
        c->r[4] -= 4; wr32(c->r[4], 0x6473acu);
        recomp_call(c, 0x475085u);
    }
    s3_verify_return(c, 0x006473acu);
    s3_instruction(c, 0x006473acu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006473ac MOV EAX,ESI */
    s3_instruction(c, 0x006473aeu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006473ae NEG EAX */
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
    s3_instruction(c, 0x006473b0u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 006473b0 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006473b3u, 2u, 0xc01bull, 0x0ull);
    {   /* 006473b3 SBB EAX,EAX */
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
    s3_instruction(c, 0x006473b5u, 2u, 0xc123ull, 0x0ull);
    {   /* 006473b5 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006473b7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006473b7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006473bau, 6u, 0xaf7ee400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf7ee4u));  /* 006473ba MOV dword ptr [EAX],0xaf7ee4 */
    s3_instruction(c, 0x006473c0u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 006473c0 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x006473c6u, 1u, 0x5eull, 0x0ull);
    {   /* 006473c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006473c7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006473c7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006473ceu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006473ce LEAVE */
    s3_instruction(c, 0x006473cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006473cf RET */
}
void fn_006473d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006473d7u, 5u, 0xa9e950b8ull, 0x0ull);
    c->r[0] = 0xa9e950u;  /* 006473d7 MOV EAX,0xa9e950 */
    s3_instruction(c, 0x006473dcu, 5u, 0x4197b7e8ull, 0x0ull);
    {   /* 006473dc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6473e1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006473e1u);
    s3_instruction(c, 0x006473e1u, 1u, 0x51ull, 0x0ull);
    {   /* 006473e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006473e2u, 1u, 0x56ull, 0x0ull);
    {   /* 006473e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006473e3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006473e3 MOV ESI,ECX */
    s3_instruction(c, 0x006473e5u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006473e5 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006473e8u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 006473e8 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006473ebu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 006473eb MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006473f2u, 5u, 0x2be8ull, 0x0ull);
    {   /* 006473f2 CALL 0x647422 */
        c->r[4] -= 4; wr32(c->r[4], 0x6473f7u);
        CALL_FN(00647422);
    }
    s3_verify_return(c, 0x006473f7u);
    s3_instruction(c, 0x006473f7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006473f7 MOV EAX,ESI */
    s3_instruction(c, 0x006473f9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006473f9 NEG EAX */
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
    s3_instruction(c, 0x006473fbu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 006473fb LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006473feu, 2u, 0xc01bull, 0x0ull);
    {   /* 006473fe SBB EAX,EAX */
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
    s3_instruction(c, 0x00647400u, 2u, 0xc123ull, 0x0ull);
    {   /* 00647400 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00647402u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00647402 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00647405u, 6u, 0xaf7ef000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf7ef0u));  /* 00647405 MOV dword ptr [EAX],0xaf7ef0 */
    s3_instruction(c, 0x0064740bu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0064740b MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00647411u, 1u, 0x5eull, 0x0ull);
    {   /* 00647411 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00647412u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00647412 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00647419u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00647419 LEAVE */
    s3_instruction(c, 0x0064741au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064741a RET */
}
void fn_00647422(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00647422u, 5u, 0xa9e97ab8ull, 0x0ull);
    c->r[0] = 0xa9e97au;  /* 00647422 MOV EAX,0xa9e97a */
    s3_instruction(c, 0x00647427u, 5u, 0x41976ce8ull, 0x0ull);
    {   /* 00647427 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x64742cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0064742cu);
    s3_instruction(c, 0x0064742cu, 1u, 0x51ull, 0x0ull);
    {   /* 0064742c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064742du, 1u, 0x56ull, 0x0ull);
    {   /* 0064742d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064742eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0064742e MOV ESI,ECX */
    s3_instruction(c, 0x00647430u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00647430 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00647433u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00647433 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00647436u, 2u, 0xc085ull, 0x0ull);
    {   /* 00647436 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00647438u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00647438 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0064743fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00647447; }  /* 0064743f JE 0x647447 */
    s3_instruction(c, 0x00647441u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00647441 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00647443u, 1u, 0x50ull, 0x0ull);
    {   /* 00647443 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647444u, 3u, 0x851ffull, 0x0ull);
    {   /* 00647444 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x647447u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00647447u);
L_00647447: ;
    s3_instruction(c, 0x00647447u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00647447 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0064744au, 2u, 0xc085ull, 0x0ull);
    {   /* 0064744a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064744cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0064744c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00647450u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00647458; }  /* 00647450 JE 0x647458 */
    s3_instruction(c, 0x00647452u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00647452 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00647454u, 1u, 0x50ull, 0x0ull);
    {   /* 00647454 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647455u, 3u, 0x851ffull, 0x0ull);
    {   /* 00647455 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x647458u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00647458u);
L_00647458: ;
    s3_instruction(c, 0x00647458u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00647458 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0064745bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0064745b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064745fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0064745f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00647461u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00647469; }  /* 00647461 JE 0x647469 */
    s3_instruction(c, 0x00647463u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00647463 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00647465u, 1u, 0x50ull, 0x0ull);
    {   /* 00647465 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647466u, 3u, 0x851ffull, 0x0ull);
    {   /* 00647466 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x647469u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00647469u);
L_00647469: ;
    s3_instruction(c, 0x00647469u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00647469 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0064746bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0064746b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064746fu, 2u, 0xf685ull, 0x0ull);
    {   /* 0064746f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00647471u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00647479; }  /* 00647471 JE 0x647479 */
    s3_instruction(c, 0x00647473u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00647473 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00647475u, 1u, 0x56ull, 0x0ull);
    {   /* 00647475 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647476u, 3u, 0x850ffull, 0x0ull);
    {   /* 00647476 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x647479u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00647479u);
L_00647479: ;
    s3_instruction(c, 0x00647479u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00647479 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0064747cu, 1u, 0x5eull, 0x0ull);
    {   /* 0064747c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0064747du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0064747d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00647484u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00647484 LEAVE */
    s3_instruction(c, 0x00647485u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00647485 RET */
}
void fn_006474db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006474dbu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 006474db TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006474e0u, 1u, 0x56ull, 0x0ull);
    {   /* 006474e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006474e1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006474e1 MOV ESI,ECX */
    s3_instruction(c, 0x006474e3u, 6u, 0xaf7ef806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7ef8u));  /* 006474e3 MOV dword ptr [ESI],0xaf7ef8 */
    s3_instruction(c, 0x006474e9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006474f7; }  /* 006474e9 JE 0x6474f7 */
    s3_instruction(c, 0x006474ebu, 6u, 0xbf69fc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69fcu);  /* 006474eb MOV ECX,dword ptr [0xbf69fc] */
    s3_instruction(c, 0x006474f1u, 1u, 0x56ull, 0x0ull);
    {   /* 006474f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006474f2u, 5u, 0xffffe412e8ull, 0x0ull);
    {   /* 006474f2 CALL 0x645909 */
        c->r[4] -= 4; wr32(c->r[4], 0x6474f7u);
        CALL_FN(00645909);
    }
    s3_verify_return(c, 0x006474f7u);
L_006474f7: ;
    s3_instruction(c, 0x006474f7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006474f7 MOV EAX,ESI */
    s3_instruction(c, 0x006474f9u, 1u, 0x5eull, 0x0ull);
    {   /* 006474f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006474fau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006474fa RET 0x4 */
}
void fn_006474fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006474fdu, 1u, 0x56ull, 0x0ull);
    {   /* 006474fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006474feu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006474fe MOV ESI,ECX */
    s3_instruction(c, 0x00647500u, 5u, 0x9be8ull, 0x0ull);
    {   /* 00647500 CALL 0x6475a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x647505u);
        CALL_FN(006475a0);
    }
    s3_verify_return(c, 0x00647505u);
    s3_instruction(c, 0x00647505u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00647505 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064750au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00647518; }  /* 0064750a JE 0x647518 */
    s3_instruction(c, 0x0064750cu, 6u, 0xbf69fc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69fcu);  /* 0064750c MOV ECX,dword ptr [0xbf69fc] */
    s3_instruction(c, 0x00647512u, 1u, 0x56ull, 0x0ull);
    {   /* 00647512 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647513u, 5u, 0xffffe3f1e8ull, 0x0ull);
    {   /* 00647513 CALL 0x645909 */
        c->r[4] -= 4; wr32(c->r[4], 0x647518u);
        CALL_FN(00645909);
    }
    s3_verify_return(c, 0x00647518u);
L_00647518: ;
    s3_instruction(c, 0x00647518u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00647518 MOV EAX,ESI */
    s3_instruction(c, 0x0064751au, 1u, 0x5eull, 0x0ull);
    {   /* 0064751a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0064751bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0064751b RET 0x4 */
}
void fn_0064753f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0064753fu, 1u, 0x56ull, 0x0ull);
    {   /* 0064753f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647540u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00647540 MOV ESI,ECX */
    s3_instruction(c, 0x00647542u, 5u, 0x162e8ull, 0x0ull);
    {   /* 00647542 CALL 0x6476a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x647547u);
        CALL_FN(006476a9);
    }
    s3_verify_return(c, 0x00647547u);
    s3_instruction(c, 0x00647547u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00647547 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064754cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064755a; }  /* 0064754c JE 0x64755a */
    s3_instruction(c, 0x0064754eu, 6u, 0xbf69f40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69f4u);  /* 0064754e MOV ECX,dword ptr [0xbf69f4] */
    s3_instruction(c, 0x00647554u, 1u, 0x56ull, 0x0ull);
    {   /* 00647554 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647555u, 5u, 0xffffe3fde8ull, 0x0ull);
    {   /* 00647555 CALL 0x645957 */
        c->r[4] -= 4; wr32(c->r[4], 0x64755au);
        CALL_FN(00645957);
    }
    s3_verify_return(c, 0x0064755au);
L_0064755a: ;
    s3_instruction(c, 0x0064755au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0064755a MOV EAX,ESI */
    s3_instruction(c, 0x0064755cu, 1u, 0x5eull, 0x0ull);
    {   /* 0064755c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0064755du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0064755d RET 0x4 */
}
void fn_006475a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006475a0u, 5u, 0xa9e9abb8ull, 0x0ull);
    c->r[0] = 0xa9e9abu;  /* 006475a0 MOV EAX,0xa9e9ab */
    s3_instruction(c, 0x006475a5u, 5u, 0x4195eee8ull, 0x0ull);
    {   /* 006475a5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6475aau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006475aau);
    s3_instruction(c, 0x006475aau, 1u, 0x51ull, 0x0ull);
    {   /* 006475aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006475abu, 1u, 0x56ull, 0x0ull);
    {   /* 006475ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006475acu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006475ac MOV ESI,ECX */
    s3_instruction(c, 0x006475aeu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006475ae MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006475b1u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 006475b1 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006475b4u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 006475b4 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006475bbu, 5u, 0x1fe8ull, 0x0ull);
    {   /* 006475bb CALL 0x6475df */
        c->r[4] -= 4; wr32(c->r[4], 0x6475c0u);
        recomp_call(c, 0x6475dfu);
    }
    s3_verify_return(c, 0x006475c0u);
    s3_instruction(c, 0x006475c0u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006475c0 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006475c4u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 006475c4 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006475c7u, 5u, 0xffdbed13e8ull, 0x0ull);
    {   /* 006475c7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6475ccu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006475ccu);
    s3_instruction(c, 0x006475ccu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006475cc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006475cfu, 6u, 0xaf7ef806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7ef8u));  /* 006475cf MOV dword ptr [ESI],0xaf7ef8 */
    s3_instruction(c, 0x006475d5u, 1u, 0x5eull, 0x0ull);
    {   /* 006475d5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006475d6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006475d6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006475ddu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006475dd LEAVE */
    s3_instruction(c, 0x006475deu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006475de RET */
}
void fn_006476a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006476a9u, 5u, 0xa9e9f8b8ull, 0x0ull);
    c->r[0] = 0xa9e9f8u;  /* 006476a9 MOV EAX,0xa9e9f8 */
    s3_instruction(c, 0x006476aeu, 5u, 0x4194e5e8ull, 0x0ull);
    {   /* 006476ae CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6476b3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006476b3u);
    s3_instruction(c, 0x006476b3u, 1u, 0x51ull, 0x0ull);
    {   /* 006476b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006476b4u, 1u, 0x56ull, 0x0ull);
    {   /* 006476b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006476b5u, 1u, 0x57ull, 0x0ull);
    {   /* 006476b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006476b6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006476b6 MOV EDI,ECX */
    s3_instruction(c, 0x006476b8u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 006476b8 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x006476bbu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006476bb AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006476bfu, 4u, 0x107f83ull, 0x0ull);
    {   /* 006476bf CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x006476c3u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 006476c3 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006476c6u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006476d5; }  /* 006476c6 JE 0x6476d5 */
    s3_instruction(c, 0x006476c8u, 2u, 0x6aull, 0x0ull);
    {   /* 006476c8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006476cau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006476ca MOV ECX,ESI */
    s3_instruction(c, 0x006476ccu, 5u, 0xffef19cbe8ull, 0x0ull);
    {   /* 006476cc CALL 0x53909c */
        c->r[4] -= 4; wr32(c->r[4], 0x6476d1u);
        recomp_call(c, 0x53909cu);
    }
    s3_verify_return(c, 0x006476d1u);
    s3_instruction(c, 0x006476d1u, 4u, 0x46683ull, 0x0ull);
    {   /* 006476d1 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006476d5: ;
    s3_instruction(c, 0x006476d5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006476d5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006476d8u, 6u, 0xaf7ed007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf7ed0u));  /* 006476d8 MOV dword ptr [EDI],0xaf7ed0 */
    s3_instruction(c, 0x006476deu, 1u, 0x5full, 0x0ull);
    {   /* 006476de POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006476dfu, 1u, 0x5eull, 0x0ull);
    {   /* 006476df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006476e0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006476e0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006476e7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006476e7 LEAVE */
    s3_instruction(c, 0x006476e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006476e8 RET */
}
void fn_006499d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006499d3u, 1u, 0x56ull, 0x0ull);
    {   /* 006499d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006499d4u, 1u, 0x57ull, 0x0ull);
    {   /* 006499d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006499d5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006499d5 MOV EDI,ECX */
    s3_instruction(c, 0x006499d7u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 006499d7 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006499dau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006499da MOV ECX,ESI */
    s3_instruction(c, 0x006499dcu, 5u, 0xffdb9785e8ull, 0x0ull);
    {   /* 006499dc CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x6499e1u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x006499e1u);
    s3_instruction(c, 0x006499e1u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 006499e1 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x006499e4u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 006499e4 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006499e8u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 006499e8 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x006499eau, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 006499ea MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x006499edu, 3u, 0x44effull, 0x0ull);
    {   /* 006499ed DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006499f0u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006499f5; }  /* 006499f0 JNE 0x6499f5 */
    s3_instruction(c, 0x006499f2u, 3u, 0x2683ull, 0x0ull);
    {   /* 006499f2 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006499f5: ;
    s3_instruction(c, 0x006499f5u, 1u, 0x5full, 0x0ull);
    {   /* 006499f5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006499f6u, 1u, 0x5eull, 0x0ull);
    {   /* 006499f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006499f7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006499f7 RET 0x4 */
}
void fn_00649a3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00649a3fu, 1u, 0x56ull, 0x0ull);
    {   /* 00649a3f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649a40u, 1u, 0x57ull, 0x0ull);
    {   /* 00649a40 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649a41u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00649a41 MOV EDI,ECX */
    s3_instruction(c, 0x00649a43u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00649a43 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00649a46u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00649a46 MOV ECX,ESI */
    s3_instruction(c, 0x00649a48u, 5u, 0xffdb9719e8ull, 0x0ull);
    {   /* 00649a48 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x649a4du);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00649a4du);
    s3_instruction(c, 0x00649a4du, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00649a4d MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00649a50u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00649a50 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00649a54u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00649a54 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00649a56u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00649a56 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00649a59u, 3u, 0x44effull, 0x0ull);
    {   /* 00649a59 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00649a5cu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00649a61; }  /* 00649a5c JNE 0x649a61 */
    s3_instruction(c, 0x00649a5eu, 3u, 0x2683ull, 0x0ull);
    {   /* 00649a5e AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00649a61: ;
    s3_instruction(c, 0x00649a61u, 1u, 0x5full, 0x0ull);
    {   /* 00649a61 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00649a62u, 1u, 0x5eull, 0x0ull);
    {   /* 00649a62 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00649a63u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00649a63 RET 0x4 */
}
void fn_00649af1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00649af1u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00649af1 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00649af6u, 1u, 0x56ull, 0x0ull);
    {   /* 00649af6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649af7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00649af7 MOV ESI,ECX */
    s3_instruction(c, 0x00649af9u, 6u, 0xaf7f0406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7f04u));  /* 00649af9 MOV dword ptr [ESI],0xaf7f04 */
    s3_instruction(c, 0x00649affu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00649b0d; }  /* 00649aff JE 0x649b0d */
    s3_instruction(c, 0x00649b01u, 6u, 0xbf69c80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69c8u);  /* 00649b01 MOV ECX,dword ptr [0xbf69c8] */
    s3_instruction(c, 0x00649b07u, 1u, 0x56ull, 0x0ull);
    {   /* 00649b07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649b08u, 5u, 0xfffffec6e8ull, 0x0ull);
    {   /* 00649b08 CALL 0x6499d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x649b0du);
        CALL_FN(006499d3);
    }
    s3_verify_return(c, 0x00649b0du);
L_00649b0d: ;
    s3_instruction(c, 0x00649b0du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00649b0d MOV EAX,ESI */
    s3_instruction(c, 0x00649b0fu, 1u, 0x5eull, 0x0ull);
    {   /* 00649b0f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00649b10u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00649b10 RET 0x4 */
}
void fn_00649b45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00649b45u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00649b45 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00649b4au, 1u, 0x56ull, 0x0ull);
    {   /* 00649b4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649b4bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00649b4b MOV ESI,ECX */
    s3_instruction(c, 0x00649b4du, 6u, 0xaf7f1006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7f10u));  /* 00649b4d MOV dword ptr [ESI],0xaf7f10 */
    s3_instruction(c, 0x00649b53u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00649b61; }  /* 00649b53 JE 0x649b61 */
    s3_instruction(c, 0x00649b55u, 6u, 0xbf69c40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69c4u);  /* 00649b55 MOV ECX,dword ptr [0xbf69c4] */
    s3_instruction(c, 0x00649b5bu, 1u, 0x56ull, 0x0ull);
    {   /* 00649b5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649b5cu, 5u, 0xfffffedee8ull, 0x0ull);
    {   /* 00649b5c CALL 0x649a3f */
        c->r[4] -= 4; wr32(c->r[4], 0x649b61u);
        CALL_FN(00649a3f);
    }
    s3_verify_return(c, 0x00649b61u);
L_00649b61: ;
    s3_instruction(c, 0x00649b61u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00649b61 MOV EAX,ESI */
    s3_instruction(c, 0x00649b63u, 1u, 0x5eull, 0x0ull);
    {   /* 00649b63 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00649b64u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00649b64 RET 0x4 */
}
void fn_00649b67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00649b67u, 1u, 0x56ull, 0x0ull);
    {   /* 00649b67 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649b68u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00649b68 MOV ESI,ECX */
    s3_instruction(c, 0x00649b6au, 5u, 0x3ae8ull, 0x0ull);
    {   /* 00649b6a CALL 0x649ba9 */
        c->r[4] -= 4; wr32(c->r[4], 0x649b6fu);
        CALL_FN(00649ba9);
    }
    s3_verify_return(c, 0x00649b6fu);
    s3_instruction(c, 0x00649b6fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00649b6f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00649b74u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00649b82; }  /* 00649b74 JE 0x649b82 */
    s3_instruction(c, 0x00649b76u, 6u, 0xbf69c80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69c8u);  /* 00649b76 MOV ECX,dword ptr [0xbf69c8] */
    s3_instruction(c, 0x00649b7cu, 1u, 0x56ull, 0x0ull);
    {   /* 00649b7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649b7du, 5u, 0xfffffe51e8ull, 0x0ull);
    {   /* 00649b7d CALL 0x6499d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x649b82u);
        CALL_FN(006499d3);
    }
    s3_verify_return(c, 0x00649b82u);
L_00649b82: ;
    s3_instruction(c, 0x00649b82u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00649b82 MOV EAX,ESI */
    s3_instruction(c, 0x00649b84u, 1u, 0x5eull, 0x0ull);
    {   /* 00649b84 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00649b85u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00649b85 RET 0x4 */
}
void fn_00649b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00649b88u, 1u, 0x56ull, 0x0ull);
    {   /* 00649b88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649b89u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00649b89 MOV ESI,ECX */
    s3_instruction(c, 0x00649b8bu, 5u, 0x74e8ull, 0x0ull);
    {   /* 00649b8b CALL 0x649c04 */
        c->r[4] -= 4; wr32(c->r[4], 0x649b90u);
        CALL_FN(00649c04);
    }
    s3_verify_return(c, 0x00649b90u);
    s3_instruction(c, 0x00649b90u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00649b90 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00649b95u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00649ba3; }  /* 00649b95 JE 0x649ba3 */
    s3_instruction(c, 0x00649b97u, 6u, 0xbf69c40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69c4u);  /* 00649b97 MOV ECX,dword ptr [0xbf69c4] */
    s3_instruction(c, 0x00649b9du, 1u, 0x56ull, 0x0ull);
    {   /* 00649b9d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649b9eu, 5u, 0xfffffe9ce8ull, 0x0ull);
    {   /* 00649b9e CALL 0x649a3f */
        c->r[4] -= 4; wr32(c->r[4], 0x649ba3u);
        CALL_FN(00649a3f);
    }
    s3_verify_return(c, 0x00649ba3u);
L_00649ba3: ;
    s3_instruction(c, 0x00649ba3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00649ba3 MOV EAX,ESI */
    s3_instruction(c, 0x00649ba5u, 1u, 0x5eull, 0x0ull);
    {   /* 00649ba5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00649ba6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00649ba6 RET 0x4 */
}
void fn_00649ba9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00649ba9u, 5u, 0xa9eadcb8ull, 0x0ull);
    c->r[0] = 0xa9eadcu;  /* 00649ba9 MOV EAX,0xa9eadc */
    s3_instruction(c, 0x00649baeu, 5u, 0x416fe5e8ull, 0x0ull);
    {   /* 00649bae CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x649bb3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00649bb3u);
    s3_instruction(c, 0x00649bb3u, 1u, 0x51ull, 0x0ull);
    {   /* 00649bb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649bb4u, 1u, 0x56ull, 0x0ull);
    {   /* 00649bb4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649bb5u, 1u, 0x57ull, 0x0ull);
    {   /* 00649bb5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649bb6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00649bb6 MOV EDI,ECX */
    s3_instruction(c, 0x00649bb8u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00649bb8 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00649bbbu, 4u, 0x147f83ull, 0x0ull);
    {   /* 00649bbb CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00649bbfu, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00649bbf LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00649bc2u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00649bc2 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00649bc9u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00649bd8; }  /* 00649bc9 JE 0x649bd8 */
    s3_instruction(c, 0x00649bcbu, 2u, 0x6aull, 0x0ull);
    {   /* 00649bcb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649bcdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00649bcd MOV ECX,ESI */
    s3_instruction(c, 0x00649bcfu, 5u, 0xffffb4fde8ull, 0x0ull);
    {   /* 00649bcf CALL 0x6450d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x649bd4u);
        recomp_call(c, 0x6450d1u);
    }
    s3_verify_return(c, 0x00649bd4u);
    s3_instruction(c, 0x00649bd4u, 4u, 0x46683ull, 0x0ull);
    {   /* 00649bd4 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00649bd8: ;
    s3_instruction(c, 0x00649bd8u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00649bd8 MOV EAX,EDI */
    s3_instruction(c, 0x00649bdau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00649bda NEG EAX */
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
    s3_instruction(c, 0x00649bdcu, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00649bdc LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00649bdfu, 2u, 0xc01bull, 0x0ull);
    {   /* 00649bdf SBB EAX,EAX */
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
    s3_instruction(c, 0x00649be1u, 2u, 0xc123ull, 0x0ull);
    {   /* 00649be1 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00649be3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00649be3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00649be6u, 6u, 0xaf7f0400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf7f04u));  /* 00649be6 MOV dword ptr [EAX],0xaf7f04 */
    s3_instruction(c, 0x00649becu, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00649bec MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00649bf2u, 1u, 0x5full, 0x0ull);
    {   /* 00649bf2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00649bf3u, 1u, 0x5eull, 0x0ull);
    {   /* 00649bf3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00649bf4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00649bf4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00649bfbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00649bfb LEAVE */
    s3_instruction(c, 0x00649bfcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00649bfc RET */
}
void fn_00649c04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00649c04u, 5u, 0xa9eb04b8ull, 0x0ull);
    c->r[0] = 0xa9eb04u;  /* 00649c04 MOV EAX,0xa9eb04 */
    s3_instruction(c, 0x00649c09u, 5u, 0x416f8ae8ull, 0x0ull);
    {   /* 00649c09 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x649c0eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00649c0eu);
    s3_instruction(c, 0x00649c0eu, 1u, 0x51ull, 0x0ull);
    {   /* 00649c0e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649c0fu, 1u, 0x56ull, 0x0ull);
    {   /* 00649c0f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649c10u, 1u, 0x57ull, 0x0ull);
    {   /* 00649c10 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649c11u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00649c11 MOV EDI,ECX */
    s3_instruction(c, 0x00649c13u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00649c13 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00649c16u, 4u, 0x147f83ull, 0x0ull);
    {   /* 00649c16 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00649c1au, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00649c1a LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00649c1du, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00649c1d MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00649c24u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00649c33; }  /* 00649c24 JE 0x649c33 */
    s3_instruction(c, 0x00649c26u, 2u, 0x6aull, 0x0ull);
    {   /* 00649c26 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649c28u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00649c28 MOV ECX,ESI */
    s3_instruction(c, 0x00649c2au, 5u, 0xffffb43ae8ull, 0x0ull);
    {   /* 00649c2a CALL 0x645069 */
        c->r[4] -= 4; wr32(c->r[4], 0x649c2fu);
        recomp_call(c, 0x645069u);
    }
    s3_verify_return(c, 0x00649c2fu);
    s3_instruction(c, 0x00649c2fu, 4u, 0x46683ull, 0x0ull);
    {   /* 00649c2f AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00649c33: ;
    s3_instruction(c, 0x00649c33u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00649c33 MOV EAX,EDI */
    s3_instruction(c, 0x00649c35u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00649c35 NEG EAX */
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
    s3_instruction(c, 0x00649c37u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00649c37 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00649c3au, 2u, 0xc01bull, 0x0ull);
    {   /* 00649c3a SBB EAX,EAX */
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
    s3_instruction(c, 0x00649c3cu, 2u, 0xc123ull, 0x0ull);
    {   /* 00649c3c AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00649c3eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00649c3e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00649c41u, 6u, 0xaf7f1000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf7f10u));  /* 00649c41 MOV dword ptr [EAX],0xaf7f10 */
    s3_instruction(c, 0x00649c47u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00649c47 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00649c4du, 1u, 0x5full, 0x0ull);
    {   /* 00649c4d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00649c4eu, 1u, 0x5eull, 0x0ull);
    {   /* 00649c4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00649c4fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00649c4f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00649c56u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00649c56 LEAVE */
    s3_instruction(c, 0x00649c57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00649c57 RET */
}
void fn_00649d01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00649d01u, 3u, 0xce983ull, 0x0ull);
    {   /* 00649d01 SUB ECX,0xc */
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
    s3_instruction(c, 0x00649d04u, 5u, 0xfffffe7fe9ull, 0x0ull);
    TAIL_FN(00649b88); return;  /* 00649d04 JMP 0x649b88 */
}
void fn_00649d09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00649d09u, 3u, 0xce983ull, 0x0ull);
    {   /* 00649d09 SUB ECX,0xc */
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
    s3_instruction(c, 0x00649d0cu, 5u, 0xffffd654e9ull, 0x0ull);
    TAIL_FN(00647365); return;  /* 00649d0c JMP 0x647365 */
}
void fn_00649d11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00649d11u, 3u, 0xce983ull, 0x0ull);
    {   /* 00649d11 SUB ECX,0xc */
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
    s3_instruction(c, 0x00649d14u, 5u, 0xffffd62be9ull, 0x0ull);
    TAIL_FN(00647344); return;  /* 00649d14 JMP 0x647344 */
}
void fn_00649d19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00649d19u, 3u, 0xce983ull, 0x0ull);
    {   /* 00649d19 SUB ECX,0xc */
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
    s3_instruction(c, 0x00649d1cu, 5u, 0xfffffe46e9ull, 0x0ull);
    TAIL_FN(00649b67); return;  /* 00649d1c JMP 0x649b67 */
}
