#pragma once
#include <cmath>

// Run in a dedicated process after loading the locked EXE, before starting
// any guest threads. Use its real checked AOT dispatch and guest stack.
static int check_s6_dispatch()
{
    if (std::string_view(loader_exe_sha256()) !=
        "e9a991ba3c50185f229dea6e8ef8914e6f67aa5b754c3f066e23e951cce551f8") return 65;
    // Inspect the linked dispatch index without starting a game or running fixtures.
    if (std::getenv("V083_AUDIT_ENTRIES")) {
        for (size_t i = 0; i < s3_entry_count; ++i) {
            const auto pc = s3_entries[i].pc;
            if (!s3_entries[i].fn || recomp_index_of(pc) != static_cast<int32_t>(i)) return 107;
            if (recomp_module_containing(pc) && recomp_module_lookup(pc) < 0) return 110;
            std::printf("E %08x\n", pc);
        }
        for (size_t i = 0; i < s3_return_count; ++i) {
            if (!recomp_is_call_return(s3_returns[i])) return 108;
            std::printf("R %08x\n", s3_returns[i]);
        }
        return std::fflush(stdout) == 0 ? 0 : 109;
    }
    const auto initial = *loader_context();
    const uint32_t bp = initial.r[R_ESP] - 128, sp = bp - 64;
    constexpr uint32_t ret = 0x00a69a2b;
    if (!gm_valid(sp, 128) || !gm_valid(initial.fs_base, 4)) return 66;
    // Compare the collapsed CRT loop with the translated instructions,
    // including the exact instruction and scheduler accounting.
    {
        std::mt19937 random(83);
        for (bool left : {false,true}) for (unsigned i = 0; i < 2048; ++i) {
            X86 ref = initial, fast = initial;
            ref.r[R_ESP] = fast.r[R_ESP] = sp;
            wr32(sp, ret);
            wr32(sp + 4, i < 32 ? 0 : i < 64 ? UINT32_MAX : random());
            wr32(sp + 8, i);
            const auto before = instructions;
            recomp_call(&ref, left ? 0x00a6151bu : 0x00a61014u);
            const auto after = instructions;
            if (!(i & 31)) {
                if (field_rotate(&fast, left)) return 101;
                continue;
            }
            if (!field_rotate(&fast, left) || instructions - after != after - before ||
                fast.eip != ref.eip || fast.backedge_count != ref.backedge_count ||
                std::memcmp(fast.r, ref.r, sizeof(ref.r)) ||
                fast.eflags_cf != ref.eflags_cf || fast.eflags_of != ref.eflags_of ||
                fast.eflags_af != ref.eflags_af || fast.eflags_sf != ref.eflags_sf ||
                fast.eflags_zf != ref.eflags_zf || fast.eflags_pf != ref.eflags_pf) return 102;
            fast.r[R_ESP] = sp;
            fast.backedge_count = 4095;
            if ((i & 31) > 1 && field_rotate(&fast, left)) return 103;
        }
        std::fputs("S6_FIELD_ROTATE_CHECK cases=4096\n", stderr);
    }
#if defined(S4_NATIVE_MEDIA) || defined(__EMSCRIPTEN__)
    // Exercise the locked Shape2D cached coordinate getter, its recursive
    // lock and SEH prologue on both opcode paths, without a live session.
    {
        constexpr uint32_t lock_slot = 0x100913f0, tick = 0x10091af4;
        const auto saved = rd32(lock_slot);
        const auto object = heap_alloc(160, true);
        if (!object) return 104;
        wr32(lock_slot, 0x1008682b);
        wr32(object + 0x54, 1);
        wr32(object + 0x58, rd32(tick));
        wr32(object + 0x70, 1234);
        const unsigned loops = std::getenv("V083_FIELD_BENCH") ? 50000 : 1;
        uint64_t reference = 0;
        for (bool fast : {false, true}) {
            X86 c = initial;
            checked_opcodes::field_main = &c;
            checked_opcodes::enabled = fast;
            wr32(bp, 0);
            wr32(sp, ret);
            wr32(sp + 4, bp);
            for (unsigned j = 2; j <= 9; ++j) wr32(sp + j * 4, 0);
            const auto before = instructions;
            const auto start = std::chrono::steady_clock::now();
            for (unsigned i = 0; i < loops; ++i) {
                c.r[R_ESP] = sp;
                c.r[R_ECX] = object;
                recomp_call(&c, 0x10086adc);
                if (c.eip != ret || c.r[R_ESP] != sp + 40 || rd32(bp) != 1234 ||
                    c.r[R_EAX] || rd32(object + 0x14) || rd32(object + 0x18)) return 105;
            }
            const double ns = std::chrono::duration<double, std::nano>(
                std::chrono::steady_clock::now() - start).count() / loops;
            checked_opcodes::enabled = false;
            checked_opcodes::field_main = nullptr;
            if (fast && reference != instructions - before) return 106;
            reference = instructions - before;
            std::fprintf(stderr, "S6_SHAPE_CHECK inline=%d loops=%u ns_per_call=%.1f\n", fast, loops, ns);
        }
        wr32(lock_slot, saved);
        heap_free(object);
    }
#endif
    // Split Road of Destiny (1020000), including the two same-map doors.
    // Exercise the original portal array scan, its IAT call and stdcall cleanup.
    {
        constexpr const char *names[]{"sp", "east00", "west00", "top00", "bottom00"};
        // The guest normally fills this function pointer during startup.
        constexpr uint32_t slot = 0x00bf03c4;
        const auto previous = rd32(slot);
        const auto compare = imports_resolve("kernel32.dll", "lstrcmpiA");
        if (!compare || (previous && previous != compare)) return 85;
        wr32(slot, compare);
        const auto manager = heap_alloc(256, true);
        if (!manager) return 81;
        const auto array = manager + 16, records = manager + 64, query = manager + 224;
        wr32(manager + 4, array);
        wr32(array - 4, std::size(names));
        for (uint32_t i = 0; i < std::size(names); ++i) {
            const auto record = records + i * 32;
            wr32(array + i * 8 + 4, record);
            wr32(record + 4, record + 8);
            gm_put_str(record + 8, names[i], 24);
        }
        const auto find = [&](const char *name, uint32_t expected) {
            X86 c = initial;
            c.r[R_ESP] = sp;
            c.r[R_ECX] = manager;
            wr32(sp, 0x00957c4a);
            wr32(sp + 4, query);
            gm_put_str(query, name, 32);
            recomp_call(&c, 0x00712b24);
            return c.r[R_EAX] == expected && c.eip == 0x00957c4a && c.r[R_ESP] == sp + 8;
        };
        for (uint32_t i = 0; i < std::size(names); ++i)
            if (!find(names[i], records + i * 32)) return 82;
        if (!find("ToP00", records + 3 * 32) || !find("BOTTOM00", records + 4 * 32) ||
            !find("top", 0) || !find("top01", 0)) return 83;
        wr32(manager + 4, 0);
        if (!find("top00", 0)) return 84;
        wr32(slot, previous);
        heap_free(manager);
        std::fputs("S6_PORTAL 1020000 five names, mixed case, missing and empty ok\n", stderr);
    }
    for (uint32_t entry : {0x004105b9u, 0x0043fedau}) {
        X86 c = initial;
        c.r[R_ESP] = sp;
        c.r[R_EBP] = bp;
        wr32(sp, 11);
        wr32(sp + 4, 22);
        wr32(sp + 8, 33);
        wr32(bp - 12, UINT32_MAX);
        wr32(c.fs_base, bp - 12);
        wr32(bp, bp + 48);
        wr32(bp + 4, ret);
        wr32(bp + 8, 44);
        if (entry == 0x0043feda) {
            wr32(bp + 16, 1);
            c.r[R_ESP] -= 4;
            wr32(sp - 4, ret);
            recomp_call(&c, 0x0043feca);
            if (c.r[R_EAX] != entry || c.r[R_ESP] != sp) return 73;
        }
        recomp_call(&c, entry);
        if (c.eip != ret || c.r[R_EBP] != bp + 48 || rd32(c.fs_base) != UINT32_MAX ||
            c.r[R_EDI] != 11 || c.r[R_ESI] != 22 || c.r[R_EBX] != 33 ||
            c.r[R_ESP] != bp + (entry == 0x004105b9 ? 24 : 20) ||
            (entry == 0x0043feda && c.r[R_EAX] != UINT32_MAX)) return 74;
        std::fprintf(stderr, "S6_EPILOGUE %08x ok\n", entry);
    }
    // Bowmaster attacks can first allocate the skill effect hash buckets.
    // Replay the continuation after allocation, including memset and JE to the
    // shared epilogue. The continuation lives in a separate generated shard.
    {
        constexpr uint32_t count = 0x7c;
        const auto manager = heap_alloc(32 + 4 * count, true);
        if (!manager) return 86;
        const auto buckets = manager + 32;
        std::memset(gm_ptr(buckets), 0xff, 4 * count);
        X86 c = initial;
        c.r[R_EAX] = buckets;
        c.r[R_ESI] = manager;
        c.r[R_EDI] = 0;
        c.r[R_EBP] = bp;
        c.r[R_ESP] = bp - 20;
        wr32(bp - 20, 0x2710);
        wr32(bp - 16, 0xbf0d50);
        wr32(bp - 12, 0);
        wr32(bp - 8, 0);
        wr32(bp - 4, count);
        wr32(bp, bp + 28);
        wr32(bp + 4, 0x007ad75b);
        wr32(bp + 8, count);
        wr32(bp + 12, 0);
        recomp_call(&c, 0x007aec55);
        if (c.eip != 0x007ad75b || c.r[R_ESP] != bp + 16 || c.r[R_EBP] != bp + 28 ||
            c.r[R_EDI] != 0x2710 || c.r[R_ESI] != 0xbf0d50 || c.r[R_EBX] ||
            rd32(manager + 4) != buckets) return 87;
        for (unsigned i = 0; i < count; ++i)
            if (rd32(buckets + 4*i)) return 88;
        heap_free(manager);
        std::fputs("S6_SKILL_BUCKETS 007aec55 -> 007aecb2 -> 007ad75b ok\n", stderr);
    }
    if (const char *oracle = std::getenv("V083_S6_SKILL_ORACLE")) {
        const auto total = std::strtoul(oracle, nullptr, 10);
        if (!total || total > 100000) return 89;
        for (unsigned i = 0; i < total; ++i) {
            unsigned entry, skill, expected;
            if (std::scanf("%x %u %x", &entry, &skill, &expected) != 3) return 90;
            switch (entry) {
            case 0x4fb08f: case 0x764721: case 0x765e2d: case 0x7666cb:
            case 0x766722: case 0x76681d: case 0x766867: case 0x7668b7:
            case 0x766986: case 0x7908e7: case 0x9535e3: case 0x95f96f:
            case 0x96d6ca: break;
            default: return 91;
            }
            X86 c = initial;
            c.r[R_ESP] = sp;
            wr32(sp, ret);
            wr32(sp+4, skill);
            recomp_call(&c, entry);
            if (c.eip != ret || c.r[R_ESP] != sp+4 || c.r[R_EAX] != expected ||
                c.r[R_EBX] != initial.r[R_EBX] || c.r[R_ESI] != initial.r[R_ESI] ||
                c.r[R_EDI] != initial.r[R_EDI] || c.r[R_EBP] != initial.r[R_EBP]) {
                std::fprintf(stderr, "S6_SKILL_MISMATCH %u %08x expected=%08x actual=%08x\n",
                             skill, entry, expected, c.r[R_EAX]);
                return 92;
            }
        }
    }
    // The CRT dispatches atan2 using two operand classes and sign flags.
    for (uint32_t slot = 0; slot < 16; ++slot) {
        const auto target = rd32(0x00be6430 + slot * 4);
        if (!compiled_entry(code_page(target), target)) return 75;
    }
    for (double x : {0., -0., 1., -1.}) {
        for (double y : {0., -0., 1., -1.}) {
            X86 c = initial;
            c.r[R_EBP] = bp;
            c.r[R_ESP] = bp - 0x300;
            c.r[R_EDX] = 0x00be6420;
            wr32(c.r[R_ESP], ret);
            fpush(&c, y);
            fpush(&c, x);
            recomp_call(&c, 0x00a69567);
            const auto actual = c.st[c.fpu_top];
            if (c.eip != ret || c.r[R_ESP] != bp - 0x2fc || c.fpu_top != ((initial.fpu_top + 7) & 7) ||
                !(std::abs(actual - std::atan2(y, x)) < 1e-14)) {
                std::fprintf(stderr, "S6_ATAN2 y=%g x=%g got=%g expected=%g\n", y, x, actual, std::atan2(y, x));
                return 76;
            }
        }
    }
    std::fputs("S6_ATAN2 16 slots, 16 finite pairs ok\n", stderr);
#ifdef S4_NATIVE_MEDIA
    const auto canvas = loader_module_named("Canvas.dll");
    if (!canvas || canvas->base != 0x10100000u ||
        loader_hash_file(canvas->path.c_str()) !=
            "9a14ea054cbde05ac42838047bf5057ccf6847ef78a8551da2d0f31cfe1fbb73") return 77;
    {
        // No DLL initializer runs here. Populate both tables with nonuniform
        // values to expose even one-bit indexing errors, then restore them.
        canvas_blend::capture();
        std::mt19937 random(831);
        auto tables = gm_ptr(canvas_blend::colors);
        std::vector<uint8_t> saved(tables, tables + 131072);
        for (unsigned i = 0; i < saved.size(); ++i) tables[i] = uint8_t(random());
        for (unsigned i = 0; i < 8192; ++i) {
            X86 ref = initial;
            for (auto &reg : ref.r) reg = random();
            ref.r[R_ESP] = sp;
            wr32(sp, ret);
            wr32(sp + 4, random());
            X86 fast = ref;
            const auto before = instructions;
            recomp_call(&ref, canvas_blend::entry);
            const auto after = instructions;
            uint8_t spills[16];
            std::memcpy(spills, gm_ptr(sp - 16), 16);
            std::memset(gm_ptr(sp - 16), 0, 16);
            if (!canvas_blend::pixel(&fast) || instructions - after != after - before ||
                fast.eip != ref.eip || std::memcmp(fast.r, ref.r, sizeof(ref.r)) ||
                std::memcmp(spills, gm_ptr(sp - 16), 16) ||
                fast.eflags_cf != ref.eflags_cf || fast.eflags_of != ref.eflags_of ||
                fast.eflags_af != ref.eflags_af || fast.eflags_sf != ref.eflags_sf ||
                fast.eflags_zf != ref.eflags_zf || fast.eflags_pf != ref.eflags_pf) {
                std::fprintf(stderr, "S6_BLEND_MISMATCH i=%u sp=%x counts=%llu,%llu regs=%x/%x %x/%x %x/%x\n",
                    i, sp, (unsigned long long)(after-before), (unsigned long long)(instructions-after),
                    ref.r[0], fast.r[0], ref.r[1], fast.r[1], ref.r[2], fast.r[2]);
                return 111;
            }
        }
        const auto id = compiled_entry(code_page(canvas_blend::blit), canvas_blend::blit);
        if (!id) return 112;
        const auto fn = s3_entries[id - 1].fn;
        constexpr uint32_t bytes = 96*9;
        const auto buffer = heap_alloc(bytes*2);
        if (!buffer) return 112;
        std::array<uint8_t, bytes*2> input, expected;
        for (auto opacity : {0u, 1u, 127u, 254u, 255u}) {
            for (auto &value : input) value = uint8_t(random());
            // Include padded, unequal pitches and all alpha shortcuts.
            auto prepare = [&] {
                std::memcpy(gm_ptr(buffer),input.data(),input.size());
                uint32_t args[]{ret,37,9,opacity,0,buffer,80,1,buffer+bytes,96,1};
                std::memcpy(gm_ptr(sp), args, sizeof(args));
                X86 cpu = initial;
                cpu.r[R_ESP] = sp;
                cpu.eip = canvas_blend::blit;
                return cpu;
            };
            auto ref = prepare();
            recomp_call(&ref, canvas_blend::blit);
            std::memcpy(expected.data(),gm_ptr(buffer),expected.size());
            uint8_t stack[44];
            std::memcpy(stack,gm_ptr(sp),sizeof(stack));
            auto fast = prepare();
            if (!canvas_blend::rows(&fast, fn) ||
                std::memcmp(gm_ptr(buffer),expected.data(),expected.size()) ||
                std::memcmp(stack,gm_ptr(sp),sizeof(stack)) ||
                std::memcmp(ref.r,fast.r,sizeof(ref.r)) || ref.eip != fast.eip ||
                ref.eflags_cf != fast.eflags_cf || ref.eflags_of != fast.eflags_of ||
                ref.eflags_zf != fast.eflags_zf || ref.eflags_sf != fast.eflags_sf ||
                ref.eflags_pf != fast.eflags_pf || ref.eflags_af != fast.eflags_af) return 113;
            auto alias = prepare();
            wr32(sp+32,buffer+2);
            if (canvas_blend::rows(&alias,fn)) return 114;
        }
        std::fputs("S7_BLIT_CHECK cases=5\n",stderr);
        std::memcpy(tables, saved.data(), saved.size());
        std::fputs("S6_BLEND_CHECK cases=8192\n", stderr);
    }
    // Same guest address, row padding and nonconstant columns for both paths.
    constexpr uint32_t pitch = 532, height = 64, size = pitch * height;
    const auto bits = heap_alloc(size);
    if (!bits) return 77;
    std::array<uint8_t, size> reference;
    for (auto target : {canvas_fill::argb4444, canvas_fill::argb8888}) {
        const auto entry = compiled_entry(code_page(target), target);
        if (!entry) return 78;
        const auto fn = s3_entries[entry - 1].fn;
        for (auto color : {0xa0000040u, 0xffffffffu, 0u}) {
            auto prepare = [&] {
                for (uint32_t i = 0; i < size; ++i) wr8(bits + i, uint8_t(i % pitch));
                wr32(sp, 0x1010e76f);
                wr32(sp + 4, 129);
                wr32(sp + 8, height);
                wr32(sp + 12, target == canvas_fill::argb4444 ? 1 : 2);
                wr32(sp + 16, bits);
                wr32(sp + 20, pitch);
                wr32(sp + 24, color);
                X86 c = initial;
                c.r[R_ESP] = sp;
                c.eip = target;
                return c;
            };
            auto a = prepare();
            const auto start = instructions;
            locked_canvas = false;
            recomp_call(&a, 0x10109b8c);
            const auto full = instructions - start;
            std::memcpy(reference.data(), gm_ptr(bits), size);
            std::array<uint8_t, 28> stack;
            std::memcpy(stack.data(), gm_ptr(sp), stack.size());
            auto b = prepare();
            const auto before = instructions;
            locked_canvas = true;
            recomp_call(&b, 0x10109b8c);
            if (instructions - before >= full ||
                std::memcmp(reference.data(), gm_ptr(bits), size) ||
                std::memcmp(stack.data(), gm_ptr(sp), stack.size()) ||
                std::memcmp(a.r, b.r, sizeof(a.r)) || a.eip != b.eip ||
                x86_get_eflags(&a) != x86_get_eflags(&b)) return 79;
            std::fprintf(stderr, "S6_FILL %08x %08x instructions=%llu -> %llu\n", target, color,
                         (unsigned long long)full, (unsigned long long)(instructions - before));
            auto mixed = prepare();
            wr32(sp, 0x10109bdd);
            wr32(sp + 12, 0);
            wr8(bits + pitch, 99);
            if (canvas_fill::repeated_rows(&mixed, target, fn)) return 80;
        }
    }
    heap_free(bits);
#endif
    return 0;
}
