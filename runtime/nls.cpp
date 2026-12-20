#include "startup.hpp"
#include "imports.h"
#include "win32.h"
#include "nls-tables.hpp"
#include "nls-reverse.hpp"
#include "nls_datetime.hpp"
#include "platform/os.h"
#include <ctime>

#include <algorithm>
#include <cstdint>
#include <iterator>

static constexpr uint32_t invalid_parameter = 87;
static constexpr uint32_t insufficient_buffer = 122;

static void fail_nls(X86 *c, uint32_t error)
{
    set_last_error(error);
    set_eax(c, 0);
}

static const uint16_t *codepage(uint32_t cp)
{
    if (cp == 0) cp = xp_ansi;
    if (cp == 1) cp = xp_oem;
    if (cp == 1252) return cp1252_unicode;
    if (cp == 437) return cp437_unicode;
    if (cp == 850) return cp850_unicode;
    return nullptr;
}

static void ansi_page(X86 *c) { set_eax(c, xp_ansi); }
static void oem_page(X86 *c) { set_eax(c, xp_oem); }
static void default_locale(X86 *c) { set_eax(c, xp_locale); }

static uint32_t input_size(uint32_t source, int32_t size, bool wide)
{
    const uint32_t unit = wide ? 2 : 1;
    if (size > 0 && source && uint32_t(size) <= (GUEST_SIZE - 1) / unit &&
        gm_valid(source, uint32_t(size) * unit))
        return uint32_t(size);
    if (size != -1 || !source) return 0;
    for (uint32_t i = 0; gm_valid(source, (i + 1) * unit); ++i)
        if ((wide ? rd16(source + i * 2) : rd8(source + i)) == 0) return i + 1;
    return 0;
}

static void multi_to_wide(X86 *c)
{
    const auto table = codepage(arg(c, 0));
    const uint32_t flags = arg(c, 1), src = arg(c, 2), dst = arg(c, 4), capacity = arg(c, 5);
    if (!table || (flags & ~9u)) s3_unsupported_arguments(c);
    const uint32_t count = input_size(src, int32_t(arg(c, 3)), false);
    if (!count || (capacity && (!dst || src == dst))) return fail_nls(c, invalid_parameter);
    if (capacity && count > capacity) return fail_nls(c, insufficient_buffer);
    if (capacity) {
        if (!gm_valid(dst, 2 * count)) return fail_nls(c, invalid_parameter);
        for (uint32_t i = 0; i < count; ++i) wr16(dst + 2 * i, table[rd8(src + i)]);
    }
    set_eax(c, count);
}

static void wide_to_multi(X86 *c)
{
    const auto table = codepage(arg(c, 0));
    const uint32_t flags = arg(c, 1), src = arg(c, 2), dst = arg(c, 4), capacity = arg(c, 5);
    const uint32_t def = arg(c, 6), used = arg(c, 7);
    if (!table || (flags != 0 && flags != 0x220 && flags != 0x400 && flags != 0x620))
        s3_unsupported_arguments(c);
    const uint32_t count = input_size(src, int32_t(arg(c, 3)), true);
    if (!count || (capacity && (!dst || src == dst)) || (def && !gm_valid(def, 1)) ||
        (used && !gm_valid(used, 4))) return fail_nls(c, invalid_parameter);
    const bool short_buffer = capacity && count > capacity;
    if (short_buffer && (arg(c, 0) != 0 || flags || def || used)) return fail_nls(c, insufficient_buffer);
    const uint32_t limit = short_buffer ? capacity : count;
    if (capacity && !gm_valid(dst, limit)) return fail_nls(c, invalid_parameter);
    static const ReverseCodePage ansi(cp1252_unicode), us(cp437_unicode), oem(cp850_unicode);
    const auto &reverse = table == cp1252_unicode ? ansi : table == cp437_unicode ? us : oem;
    bool replaced = false;
    for (uint32_t i = 0; i < limit; ++i) {
        const uint16_t wchar = rd16(src + 2 * i);
        const auto mapped = reverse.codes[wchar];
        uint8_t byte;
        if (mapped) {
            byte = static_cast<uint8_t>(mapped - 1);
        } else if (flags & 0x400u) {
            replaced = true;
            byte = def ? rd8(def) : '?';
        } else if (table == cp1252_unicode) {
            const auto entry = std::lower_bound(std::begin(cp1252_best_fit), std::end(cp1252_best_fit), wchar,
                [](const auto &item, uint16_t code) { return item.code < code; });
            if (entry != std::end(cp1252_best_fit) && entry->code == wchar) {
                byte = entry->byte;
            } else {
                replaced = true;
                byte = def ? rd8(def) : '?';
            }
        } else {
            s3_unsupported_arguments(c);
        }
        if (capacity) wr8(dst + i, byte);
    }
    // XP writes the available CP_ACP bytes before returning error 122.
    if (short_buffer) return fail_nls(c, insufficient_buffer);
    if (used) wr32(used, replaced);
    set_eax(c, count);
}

static uint16_t classify(X86 *c, uint16_t value)
{
    if (value < 256) return latin_type1[value];
    for (unsigned i = 128; i < 256; ++i) {
        if (cp1252_unicode[i] == value) return cp1252_type1[i];
        if (cp437_unicode[i] == value) return cp437_type1[i];
        if (cp850_unicode[i] == value) return cp850_type1[i];
    }
    s3_unsupported_arguments(c);
}

static void character_type(X86 *c)
{
    const uint32_t src = arg(c, 1), dst = arg(c, 3);
    if (arg(c, 0) != 1) s3_unsupported_arguments(c);
    const uint32_t count = input_size(src, int32_t(arg(c, 2)), true);
    if (!count || !dst || src == dst || !gm_valid(dst, 2 * count)) return fail_nls(c, invalid_parameter);
    for (uint32_t i = 0; i < count; ++i) wr16(dst + 2 * i, classify(c, rd16(src + 2 * i)));
    set_eax(c, 1);
}

static uint16_t case_mapping(X86 *c, uint16_t value, bool upper)
{
    const uint16_t *const codes[] = {latin_unicode, cp1252_unicode, cp437_unicode, cp850_unicode};
    const uint16_t *const lower[] = {latin_lowercase, cp1252_lowercase, cp437_lowercase, cp850_lowercase};
    const uint16_t *const raise[] = {latin_uppercase, cp1252_uppercase, cp437_uppercase, cp850_uppercase};
    for (unsigned i = 0; i < 4; ++i) {
        const auto item = std::find(codes[i], codes[i] + 256, value);
        if (item != codes[i] + 256) {
            const uint16_t mapped = (upper ? raise[i] : lower[i])[item - codes[i]];
            if (mapped != 0xffff) return mapped;
        }
    }
    s3_unsupported_arguments(c);
}

static void map_string(X86 *c)
{
    const uint32_t locale = arg(c, 0), flags = arg(c, 1), src = arg(c, 2), dst = arg(c, 4), capacity = arg(c, 5);
    if ((locale != 0 && locale != 0x400 && locale != xp_locale) || (flags != 0x100 && flags != 0x200))
        s3_unsupported_arguments(c);
    const uint32_t count = input_size(src, int32_t(arg(c, 3)), true);
    if (!count || (capacity && !dst)) return fail_nls(c, invalid_parameter);
    if (capacity && count > capacity) return fail_nls(c, insufficient_buffer);
    if (capacity && !gm_valid(dst, 2 * count)) return fail_nls(c, invalid_parameter);
    for (uint32_t i = 0; i < count; ++i) {
        const uint16_t mapped = case_mapping(c, rd16(src + 2 * i), flags == 0x200);
        if (capacity) wr16(dst + 2 * i, mapped);
    }
    set_eax(c, count);
}

static void compare_ansi_ignore_case(X86 *c)
{
    const uint32_t first = arg(c, 0), second = arg(c, 1);
    const uint32_t na = input_size(first, -1, false), nb = input_size(second, -1, false);
    if (!na || !nb) s3_unsupported_arguments(c);
    // These locked EXE call sites use only equality, not locale sort order.
    const uint32_t caller = rd32(c->r[R_ESP]);
    const bool filename_probe = caller >= 0x007960dau && caller < 0x00796392u;
    // Portal lookup scans names backwards and branches on TEST EAX,EAX / JE.
    const bool portal_lookup = caller == 0x00712b4eu && rd8(caller + 2) == 0x74;
    const bool player_lookup = caller == 0x0097280bu;
    const bool mts_owner_check = caller == 0x005bc260u || caller == 0x005bc2b8u ||
                                 caller == 0x005bc38cu || caller == 0x005bc3c4u;
    if ((!filename_probe && !portal_lookup && !player_lookup && !mts_owner_check) || rd16(caller) != 0xc085)
        s3_unsupported_arguments(c);
    const uint32_t count = std::min(na, nb);
    for (uint32_t i = 0; i < count; ++i) {
        const uint16_t a = cp1252_lowercase[rd8(first + i)], b = cp1252_lowercase[rd8(second + i)];
        if (a != b) {
            set_eax(c, a < b ? UINT32_MAX : 1);
            return;
        }
    }
    set_eax(c, na == nb ? 0 : (na < nb ? UINT32_MAX : 1));
}

static void compare_ansi_control_strings(X86 *c)
{
    const auto first = arg(c, 0), second = arg(c, 1);
    const auto length = input_size(first, -1, false), second_length = input_size(second, -1, false);
    const auto caller = rd32(c->r[R_ESP]);
    // The locked executable's three lstrcmpA callers use equality only.
    if (!length || !second_length || (caller != 0x004ca14du && caller != 0x005310aeu && caller != 0x00631d91u) ||
        rd16(caller) != 0xc085)
        s3_unsupported_arguments(c);
    set_eax(c, length != second_length || std::memcmp(g_mem + first, g_mem + second, length) != 0);
}

static void copy_ansi_string(X86 *c)
{
    const auto destination = arg(c, 0), source = arg(c, 1);
    const auto length = input_size(source, -1, false);
    if (!destination || !length || !gm_valid(destination, length)) return set_eax(c, 0);
    std::memmove(g_mem + destination, g_mem + source, length);
    set_eax(c, destination);
}

// The pinned XP system ANSI page is CP1252, with one byte per character.
static void previous_ansi_char(X86 *cpu)
{
    const auto start = arg(cpu, 0), current = arg(cpu, 1);
    if (current <= start) return set_eax(cpu, start);
    if (!gm_valid(current - 1, 1)) s3_unsupported_arguments(cpu);
    set_eax(cpu, current - 1);
}

static void next_ansi_char(X86 *cpu)
{
    const auto current = arg(cpu, 0);
    if (!gm_valid(current, 1)) s3_unsupported_arguments(cpu);
    set_eax(cpu, current + uint32_t(rd8(current) != 0));
}

#ifndef V083_LEGACY_DATE
static void format_calendar(X86 *c, bool date)
{
    auto locale=arg(c,0);
    const auto flags=arg(c,1), src=arg(c,2), fmt=arg(c,3), dst=arg(c,4), capacity=arg(c,5);
    if(locale==0 || locale==0x400 || locale==0x800) locale=xp_locale;
    if(capacity>0x7fffffffu || (capacity && (!dst || dst==fmt || dst==src)))
        return fail_nls(c,invalid_parameter);
    recompcore::nls::Fields fields{};
    if(src){
        if(!gm_valid(src,16)) return fail_nls(c,invalid_parameter);
        fields={rd16(src),rd16(src+2),rd16(src+6),rd16(src+8),rd16(src+10),rd16(src+12),rd16(src+14)};
    } else {
        std::tm local{};
        if(os_localtime(std::time(nullptr),&local)) return fail_nls(c,invalid_parameter);
        fields={unsigned(local.tm_year+1900),unsigned(local.tm_mon+1),unsigned(local.tm_mday),
                unsigned(local.tm_hour),unsigned(local.tm_min),unsigned(local.tm_sec),0};
    }
    const char *picture=nullptr;
    if(fmt){
        if(!gm_valid(fmt,1)) return fail_nls(c,invalid_parameter);
        picture=reinterpret_cast<const char *>(g_mem+fmt);
        if(!std::memchr(picture,0,std::min<size_t>(32768,GUEST_SIZE-fmt)))
            return fail_nls(c,invalid_parameter);
    }
    std::string text;
    if(auto error=recompcore::nls::format(date,locale,flags,fields,picture,text))
        return fail_nls(c,error);
    const auto length=uint32_t(text.size()+1);
    if(capacity){
        if(capacity<length) return fail_nls(c,insufficient_buffer);
        if(!gm_valid(dst,length)) return fail_nls(c,invalid_parameter);
        std::memcpy(g_mem+dst,text.c_str(),length);
    }
    set_eax(c,length);
}

static void date_format_ansi(X86 *c) { format_calendar(c,true); }
static void time_format_ansi(X86 *c) { format_calendar(c,false); }

#endif

void s3_register_nls()
{
    static const ImportShim shims[] = {
        {"kernel32.dll", "MultiByteToWideChar", 6, multi_to_wide},
        {"kernel32.dll", "WideCharToMultiByte", 8, wide_to_multi},
        {"kernel32.dll", "GetStringTypeW", 4, character_type},
        {"kernel32.dll", "LCMapStringW", 6, map_string},
#ifndef V083_LEGACY_DATE
        {"kernel32.dll", "GetDateFormatA", 6, date_format_ansi},
        {"kernel32.dll", "GetTimeFormatA", 6, time_format_ansi},
#endif
        {"kernel32.dll", "GetACP", 0, ansi_page},
        {"kernel32.dll", "GetOEMCP", 0, oem_page},
        {"kernel32.dll", "GetUserDefaultLCID", 0, default_locale},
        {"kernel32.dll", "lstrcmpiA", 2, compare_ansi_ignore_case},
        {"kernel32.dll", "lstrcmpA", 2, compare_ansi_control_strings},
        {"kernel32.dll", "lstrcpyA", 2, copy_ansi_string},
        {"user32.dll", "CharPrevA", 2, previous_ansi_char},
        {"user32.dll", "CharNextA", 1, next_ansi_char},
    };
    imports_register(shims, std::size(shims));
}
