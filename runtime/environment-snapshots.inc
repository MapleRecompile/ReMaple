// GetEnvironmentStrings returns an independently releasable snapshot.
// Internal wide lookups retain their own cache and never enter this table.
template<bool Wide>
void environment_snapshot(X86 *c) {
    const auto values = environment();
    constexpr uint32_t width = Wide ? 2 : 1;
    uint64_t units = 2; // also terminate the empty environment
    for (const auto &entry : values)
        units += entry.size() + 1; // UTF-8 byte count bounds the UTF-16 units
    const uint32_t base = units <= UINT32_MAX / width
        ? heap_alloc(uint32_t(units * width), true) : 0;
    if (!base) {
        set_last_error(ERROR_NOT_ENOUGH_MEMORY_);
        set_eax(c, 0);
        return;
    }
    uint32_t cursor = base;
    for (const auto &entry : values) {
        const auto limit = uint32_t(entry.size() + 1);
        if constexpr (Wide)
            cursor += 2 * (gm_put_wstr(cursor, entry, limit) + 1);
        else
            cursor += gm_put_str(cursor, entry.c_str(), limit) + 1;
    }
    g_environment_snapshots[base] = Wide;
#ifdef V083_ENVIRONMENT_TRIAL
    std::fprintf(stderr, "S8_ENV get %u %u %zu\n", unsigned(Wide), base, g_environment_snapshots.size());
#endif
    set_eax(c, base);
}

template<bool Wide>
void release_environment_snapshot(X86 *c) {
    const uint32_t base = arg(c, 0);
    auto it = g_environment_snapshots.find(base);
    if (it == g_environment_snapshots.end() || it->second != Wide || !heap_free(base)) {
        set_last_error(87); // ERROR_INVALID_PARAMETER
        set_eax(c, 0);
        return;
    }
    g_environment_snapshots.erase(it);
#ifdef V083_ENVIRONMENT_TRIAL
    std::fprintf(stderr, "S8_ENV free %u %u %zu\n", unsigned(Wide), base, g_environment_snapshots.size());
#endif
    set_eax(c, 1);
}
