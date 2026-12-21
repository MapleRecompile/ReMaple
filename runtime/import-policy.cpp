#include "imports.cpp"

bool s3_import_has_checked_signature(uint32_t target)
{
    if (!imports_is_trampoline(target)) return false;
    const auto index = (target - TRAMP_BASE) / TRAMP_STRIDE;
    const auto &table = tramps();
    return index < table.size() && table[index].fn && table[index].argc != ARGC_UNKNOWN;
}

#ifdef __EMSCRIPTEN__
// Only for reviewed, signature-checked field imports. No batching in this
// path. Keep the scheduler, return observer and current import context.
bool s7_field_import(X86 *c,uint32_t target)
{
    auto &table=tramps();
    const unsigned idx=(target-TRAMP_BASE)/TRAMP_STRIDE;
    static const bool general=log_level()>=2 || sched_parallel();
    if (general || g_call_observer || sched_free_running() || imports_cs_active() ||
        table[idx].serial || table[idx].atomic || recomp_ab::old(recomp_ab::IMPORTS) ||
        recomp_ab::old(recomp_ab::LEAF))
        return imports_dispatch(c,target);

    const auto leaf=g_leaf_slots[idx];
    if (!leaf.fn) sched_checkpoint();
    // Do not retain an element reference across a checkpoint or callback.
    const auto fn=leaf.fn ? leaf.fn : table[idx].fn;
    const auto argc=leaf.fn ? leaf.argc : table[idx].argc;
    if (!fn || argc==ARGC_UNKNOWN) return false;
    const auto ret=rd32(c->r[R_ESP]);
    ++table[idx].calls;
    if (RECOMP_UNLIKELY((++g_import_calls & 0xffffu)==0)) imports_top_report();
    if (leaf.fn) {
        sched_checkpoint();
        fn(c);
    } else {
        const auto previous=current_import_target;
        current_import_target=target;
        fn(c);
        if (g_return_observer) g_return_observer(table[idx].desc.c_str(),c->r[R_EAX]);
        current_import_target=previous;
    }
    c->r[R_ESP]+=argc==ARGC_CDECL ? 4u : 4u+4u*argc;
    c->eip=ret;
    return true;
}
#endif

uint32_t s3_current_import_calls()
{
    if (!imports_is_trampoline(current_import_target)) return 0;
    const auto index = (current_import_target - TRAMP_BASE) / TRAMP_STRIDE;
    const auto &table = tramps();
    return index < table.size() ? table[index].calls : 0;
}

#ifdef __EMSCRIPTEN__
// Read the shared trampoline counters so optimized field imports count too.
void s8_report_boundaries(bool detail)
{
    uint64_t snapshot=0, netbios=0, imports=0;
    for (const auto &slot : tramps()) {
        if (!slot.calls) continue;
        imports+=slot.calls;
        if (detail && slot.desc.size()<120 && slot.desc.find_first_not_of(
                "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_@!?.#$-:") == std::string::npos) {
            std::fprintf(stderr,"S8_API %s %llu\n",slot.desc.c_str(),static_cast<unsigned long long>(slot.calls));
#ifdef V083_WRITE_GUARD
            // Table slots, not host pointers. Record the exit-time binding
            // separately from the hit count and optional free-running shim.
            const auto idx=&slot-tramps().data();
            std::fprintf(stderr,"S8_BIND %s %u %u %u %llu\n",slot.desc.c_str(),
                unsigned(uintptr_t(slot.fn)),unsigned(uintptr_t(g_free_slots[idx].fn.load())),
                unsigned(slot.argc),static_cast<unsigned long long>(slot.calls));
#endif
        }
        const std::string_view name(slot.desc);
        if (name.ends_with("!CreateToolhelp32Snapshot")) snapshot+=slot.calls;
        if (name.ends_with("!Netbios")) netbios+=slot.calls;
    }
    std::fprintf(stderr,"S8_BOUNDARY imports=%llu denied_snapshot=%llu unavailable_netbios=%llu\n",
        static_cast<unsigned long long>(imports),static_cast<unsigned long long>(snapshot),
        static_cast<unsigned long long>(netbios));
}
#endif

void s4_report_import_counts()
{
    std::map<std::string_view, uint64_t> counts;
    for (const auto &trampoline : tramps()) {
        if (trampoline.calls) counts[trampoline.desc] += trampoline.calls;
    }
    for (const auto &[name, calls] : counts)
        std::fprintf(stderr, "S4_API_COUNT %.*s %llu\n", int(name.size()), name.data(),
                     static_cast<unsigned long long>(calls));
}

static bool alias_import(const char *source_dll, const char *source_name, const char *dll, const char *name)
{
    const auto found = registry().find(key_of(source_dll, source_name));
    if (found == registry().end() || !found->second.fn || found->second.argc_stdcall == ARGC_UNKNOWN)
        return false;
    const ImportShim binding{dll, name, found->second.argc_stdcall, found->second.fn};
    imports_register(&binding, 1);
    return true;
}

bool s3_alias_legacy_crt(const char *name)
{
    if (std::string_view(name) == "__CxxFrameHandler")
        return alias_import("msvcr80.dll", "__CxxFrameHandler3", "msvcrt.dll", name);
    return alias_import("msvcr80.dll", name, "msvcrt.dll", name);
}

bool s4_alias_vc71_crt(const char *name)
{
    if (std::string_view(name) == "__CxxFrameHandler")
        return alias_import("msvcr80.dll", "__CxxFrameHandler3", "msvcr71.dll", name);
    return alias_import("msvcr80.dll", name, "msvcr71.dll", name);
}

bool s3_alias_oleaut32(const char *ordinal, const char *name)
{
    return alias_import("oleaut32.dll", name, "oleaut32.dll", ordinal);
}
