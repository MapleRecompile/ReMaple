#include "gdi-text.hpp"

#include "runtime/gdi32_internal.h"
#include "runtime/imports.h"
#include "runtime/memory.h"

#include <cstring>
#include <iterator>

namespace {
constexpr uint32_t logfont_wide_size = 92, face_offset = 28, face_capacity = 32;
std::map<uint32_t, uint32_t> text_alignment;

uint32_t api(const char *name) { return imports_resolve("gdi32.dll", name); }

uint32_t widen(X86 *c, uint32_t from, uint32_t bytes, uint32_t to, uint32_t capacity)
{
    if (!bytes) return 0;
    const uint32_t args[]{1252, 0, from, bytes, to, capacity};
    return guest_call(c, imports_resolve("kernel32.dll", "MultiByteToWideChar"), args, std::size(args));
}

uint32_t create_face(X86 *c, uint32_t font, uint32_t face)
{
    uint32_t length = 0;
    while (face && length < face_capacity - 1 && gm_valid(face + length, 1) && rd8(face + length))
        ++length;
    const bool converted = !length || widen(c, face, length, font + face_offset, face_capacity - 1);
    const auto result = converted ? guest_call(c, api("CreateFontIndirectW"), font) : 0;
    heap_free(font);
    return result;
}

void create_indirect_ansi(X86 *c)
{
    const auto source = arg(c, 0);
    if (!source || !gm_valid(source, face_offset + face_capacity)) return set_eax(c, 0);
    const auto font = heap_alloc(logfont_wide_size, true);
    if (!font) return set_eax(c, 0);
    std::memcpy(g_mem + font, g_mem + source, face_offset);
    set_eax(c, create_face(c, font, source + face_offset));
}

void create_ansi(X86 *c)
{
    const auto font = heap_alloc(logfont_wide_size, true);
    if (!font) return set_eax(c, 0);
    for (uint32_t i = 0; i < 5; ++i) wr32(font + i * 4, arg(c, i));
    for (uint32_t i = 5; i < 13; ++i) wr8(font + 20 + i - 5, uint8_t(arg(c, i)));
    set_eax(c, create_face(c, font, arg(c, 13)));
}

void metrics_ansi(X86 *c)
{
    const auto out = arg(c, 1);
    if (!out || !gm_valid(out, 56)) return set_eax(c, 0);
    const auto metrics = heap_alloc(60, true);
    if (!metrics) return set_eax(c, 0);
    const auto ok = guest_call(c, api("GetTextMetricsW"), arg(c, 0), metrics);
    if (ok) {
        std::memset(g_mem + out, 0, 56);
        std::memcpy(g_mem + out, g_mem + metrics, 44);
        for (uint32_t i = 0; i < 4; ++i) {
            const auto ch = rd16(metrics + 44 + i * 2);
            wr8(out + 44 + i, ch < 256 ? uint8_t(ch) : '?');
        }
        std::memcpy(g_mem + out + 48, g_mem + metrics + 52, 5);
    }
    heap_free(metrics);
    set_eax(c, ok);
}

uint32_t widen_text(X86 *c, uint32_t text, uint32_t count)
{
    if (!count || !text || count > GUEST_SIZE / 2 || !gm_valid(text, count)) return 0;
    const auto wide = heap_alloc(count * 2, false);
    if (!wide || widen(c, text, count, wide, count) == count) return wide;
    heap_free(wide);
    return 0;
}

void extent_ansi(X86 *c)
{
    const auto count = arg(c, 2);
    const auto text = widen_text(c, arg(c, 1), count);
    if (count && !text) return set_eax(c, 0);
    const uint32_t args[]{arg(c, 0), text, count, arg(c, 3)};
    const auto ok = guest_call(c, api("GetTextExtentPoint32W"), args, std::size(args));
    if (text) heap_free(text);
    set_eax(c, ok);
}

void set_text_align(X86 *c)
{
    const auto dc = arg(c, 0), flags = arg(c, 1);
    if (!gdi::dc_of(dc) || (flags & ~0x1fu) || (flags & 6) == 4 || (flags & 0x18) == 0x10)
        return set_eax(c, 0xffffffffu);
    auto &existing = text_alignment[dc];
    const auto previous = existing;
    existing = flags;
    set_eax(c, previous);
}

template <bool Extended = false> void text_out_ansi(X86 *c)
{
    const auto count = arg(c, Extended ? 6 : 4);
    const auto text = widen_text(c, arg(c, Extended ? 5 : 3), count);
    if (count && !text) return set_eax(c, 0);
    const auto hdc = arg(c, 0);
    auto *dc = gdi::dc_of(hdc);
    const auto it = text_alignment.find(hdc);
    const auto alignment = dc && it != text_alignment.end() ? it->second : 0;
    auto x = (alignment & 1) ? uint32_t(dc->pos_x) : arg(c, 1);
    auto y = (alignment & 1) ? uint32_t(dc->pos_y) : arg(c, 2);
    uint32_t width = 0;
    if (alignment) {
        const auto metrics = heap_alloc(60, true);
        if (!metrics) {
            if (text) heap_free(text);
            return set_eax(c, 0);
        }
        if (guest_call(c, api("GetTextExtentPoint32W"), hdc, text, count, metrics)) width = rd32(metrics);
        if (guest_call(c, api("GetTextMetricsW"), hdc, metrics)) {
            if ((alignment & 0x18) == 0x18) y -= rd32(metrics + 4); // TA_BASELINE
            else if (alignment & 8) y -= rd32(metrics); // TA_BOTTOM
        }
        heap_free(metrics);
        if ((alignment & 6) == 6) x -= width / 2; // TA_CENTER
        else if (alignment & 2) x -= width; // TA_RIGHT
    }
    const uint32_t args[]{hdc, x, y, Extended ? arg(c, 3) : 0,
        Extended ? arg(c, 4) : 0, text, count, Extended ? arg(c, 7) : 0};
    const auto ok = guest_call(c, api("ExtTextOutW"), args, std::size(args));
    if (ok && (alignment & 1)) dc->pos_x = int32_t(x + width);
    if (text) heap_free(text);
    set_eax(c, ok);
}

void draw_text_ansi(X86 *c)
{
    const auto text = arg(c, 1), flags = arg(c, 4);
    const auto count = arg(c, 2) == 0xffffffffu ? uint32_t(gm_str(text, 32768).size()) : arg(c, 2);
    if (flags & 0x10000u) return set_eax(c, 0); // DT_MODIFYSTRING
    const auto wide = widen_text(c, text, count);
    if (count && !wide) return set_eax(c, 0);
    const uint32_t args[]{arg(c, 0), wide, count, arg(c, 3), flags};
    const auto result = guest_call(c, imports_resolve("user32.dll", "DrawTextW"), args, std::size(args));
    if (wide) heap_free(wide);
    set_eax(c, result);
}
}

void s4_register_gdi_text()
{
    const ImportShim bindings[]{
        {"gdi32.dll", "CreateFontIndirectA", 1, create_indirect_ansi},
        {"gdi32.dll", "CreateFontA", 14, create_ansi},
        {"gdi32.dll", "GetTextMetricsA", 2, metrics_ansi},
        {"gdi32.dll", "GetTextExtentPointA", 4, extent_ansi},
        {"gdi32.dll", "GetTextExtentPoint32A", 4, extent_ansi},
        {"gdi32.dll", "SetTextAlign", 2, set_text_align},
        {"gdi32.dll", "TextOutA", 5, text_out_ansi<>},
        {"gdi32.dll", "ExtTextOutA", 8, text_out_ansi<true>},
        {"user32.dll", "DrawTextA", 5, draw_text_ansi},
    };
    imports_register(bindings, std::size(bindings));
}
