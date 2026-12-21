#include "ime.hpp"
#include "runtime/imports.h"
#include "runtime/win32.h"

#ifndef __EMSCRIPTEN__
#include <SDL3/SDL.h>
#endif
#include <algorithm>
#include <array>
#include <cstring>
#include <map>
#include <utility>

namespace {
constexpr uint32_t ime_start = 0x10d, ime_end = 0x10e, ime_update = 0x10f;
constexpr uint32_t comp_string = 8, comp_cursor = 0x80, result_string = 0x800;
struct Context {
    bool open = false;
    bool composing = false;
    uint32_t conversion = 0, sentence = 0;
    uint32_t cursor = 0;
    std::string composition, result;
    std::array<uint32_t, 8> candidates{};
    std::vector<std::string> choices;
    uint32_t selection = 0;
};
std::map<uint32_t, Context> contexts;
std::map<uint32_t, uint32_t> associations;
uint32_t next_context = 0x53000000u;
SDL_Window *native_window;

uint32_t create()
{
    const uint32_t id = next_context++;
    contexts.try_emplace(id);
    return id;
}

uint32_t lookup(uint32_t window)
{
    if (!window || !host_window_proc(window)) return 0;
    const auto found = associations.find(window);
    if (found != associations.end()) return found->second;
    const auto id = create();
    associations.emplace(window, id);
    return id;
}

Context *context(uint32_t id)
{
    const auto found = contexts.find(id);
    return found == contexts.end() ? nullptr : &found->second;
}

void create_context(X86 *cpu) { set_eax(cpu, create()); }

void destroy_context(X86 *cpu)
{
    const auto id = arg(cpu, 0);
    if (!contexts.erase(id)) return set_eax(cpu, 0);
    for (auto &[window, handle] : associations)
        if (handle == id) handle = 0;
    set_eax(cpu, 1);
}

void associate(X86 *cpu)
{
    const auto window = arg(cpu, 0), replacement = arg(cpu, 1);
    if (!window || !host_window_proc(window) || (replacement && !context(replacement)))
        return set_eax(cpu, 0);
    const auto previous = lookup(window);
    associations[window] = replacement;
    set_eax(cpu, previous);
}

void get_context(X86 *cpu) { set_eax(cpu, lookup(arg(cpu, 0))); }
void release_context(X86 *cpu) { set_eax(cpu, lookup(arg(cpu, 0)) == arg(cpu, 1) && arg(cpu, 1)); }
void property(X86 *cpu) { set_eax(cpu, arg(cpu, 1) == 4 ? 0x00020000u : 0); } // system draws candidates
void get_open(X86 *cpu) { const auto *item = context(arg(cpu, 0)); set_eax(cpu, item && item->open); }

void set_open(X86 *cpu)
{
    auto *item = context(arg(cpu, 0));
    if (!item) return set_eax(cpu, 0);
    item->open = arg(cpu, 1) != 0;
    if (!item->open) item->choices.clear();
    set_eax(cpu, 1);
}

void get_conversion(X86 *cpu)
{
    const auto *item = context(arg(cpu, 0));
    const auto conversion = arg(cpu, 1), sentence = arg(cpu, 2);
    if (!item || (conversion && !gm_valid(conversion, 4)) || (sentence && !gm_valid(sentence, 4)))
        return set_eax(cpu, 0);
    if (conversion) wr32(conversion, item->conversion);
    if (sentence) wr32(sentence, item->sentence);
    set_eax(cpu, 1);
}

void set_conversion(X86 *cpu)
{
    auto *item = context(arg(cpu, 0));
    if (!item) return set_eax(cpu, 0);
    item->conversion = arg(cpu, 1);
    item->sentence = arg(cpu, 2);
    set_eax(cpu, 1);
}

void get_string(X86 *cpu)
{
    const auto *item = context(arg(cpu, 0));
    const auto kind = arg(cpu, 1), output = arg(cpu, 2), capacity = arg(cpu, 3);
    if (!item) return set_eax(cpu, uint32_t(-2)); // IMM_ERROR_GENERAL
    if (kind == comp_cursor) return set_eax(cpu, item->cursor);
    if (kind != comp_string && kind != result_string) return set_eax(cpu, uint32_t(-1)); // IMM_ERROR_NODATA
    const auto &text = kind == comp_string ? item->composition : item->result;
    if (!capacity || !output) return set_eax(cpu, uint32_t(text.size()));
    const auto bytes = std::min<uint32_t>(capacity, uint32_t(text.size()));
    if (!gm_valid(output, bytes)) return set_eax(cpu, uint32_t(-2));
    std::memcpy(g_mem + output, text.data(), bytes);
    set_eax(cpu, bytes);
}

void set_composition_window(X86 *cpu)
{
    const auto form = arg(cpu, 1);
    if (!context(arg(cpu, 0)) || !form || !gm_valid(form, 28)) return set_eax(cpu, 0);
#ifndef __EMSCRIPTEN__
    if (native_window && SDL_IsMainThread()) {
        const SDL_Rect position{int32_t(rd32(form + 4)), int32_t(rd32(form + 8)), 1, 16};
        SDL_SetTextInputArea(native_window, &position, 0);
    }
#endif
    set_eax(cpu, 1);
}

void set_candidate(X86 *cpu)
{
    auto *item = context(arg(cpu, 0));
    const auto address = arg(cpu, 1);
    if (!item || !address || !gm_valid(address, 32)) return set_eax(cpu, 0);
    std::memcpy(item->candidates.data(), g_mem + address, 32);
    set_eax(cpu, 1);
}

void get_candidate(X86 *cpu)
{
    const auto *item = context(arg(cpu, 0));
    const auto address = arg(cpu, 2);
    if (!item || !address || !gm_valid(address, 32) || item->candidates[0] != arg(cpu, 1))
        return set_eax(cpu, 0);
    std::memcpy(g_mem + address, item->candidates.data(), 32);
    set_eax(cpu, 1);
}

void notify(X86 *cpu)
{
    auto *item = context(arg(cpu, 0));
    if (!item || arg(cpu, 1) != 0x15) return set_eax(cpu, 0); // NI_COMPOSITIONSTR
    if (arg(cpu, 2) == 1) {
        if (item->composing) s4_commit_ime(item->composition);
    } else if (arg(cpu, 2) == 4) {
        s4_edit_ime("", 0);
    } else return set_eax(cpu, 0);
    set_eax(cpu, 1);
}

// One host-owned candidate page. Offsets are bytes from the guest
// CANDIDATELIST header, not pointers into the host event.
void candidate_list(X86 *cpu)
{
    const auto *item = context(arg(cpu, 0));
    const auto out = arg(cpu, 2), capacity = arg(cpu, 3);
    if (!item || arg(cpu, 1) || item->choices.empty()) return set_eax(cpu, 0);
    const auto &list = item->choices;
    uint64_t bytes = 24 + 4ull * list.size();
    for (const auto &text : list) bytes += text.size() + 1;
    if (bytes > UINT32_MAX - 3) return set_eax(cpu, 0);
    const uint32_t required = (uint32_t(bytes) + 3) & ~3u;
    if (!capacity) return set_eax(cpu, required);
    if (!out || capacity < required || !gm_valid(out, required)) return set_eax(cpu, 0);
    const uint32_t count = uint32_t(list.size());
    wr32(out, required);
    wr32(out + 4, 0); // IME_CAND_UNKNOWN
    wr32(out + 8, count);
    wr32(out + 12, item->selection);
    wr32(out + 16, 0);
    wr32(out + 20, count);
    uint32_t offset = 24 + 4 * count;
    for (uint32_t i = 0; i < count; ++i) {
        wr32(out + 24 + i * 4, offset);
        const auto size = list[i].size() + 1;
        std::memcpy(g_mem + out + offset, list[i].c_str(), size);
        offset += uint32_t(size);
    }
    if (offset < required) std::memset(g_mem + out + offset, 0, required - offset);
    set_eax(cpu, required);
}
}

void s4_set_ime_window(SDL_Window *window) { native_window = window; }

void s4_ime_candidates(std::vector<std::string> choices, int selected)
{
    auto *item = context(lookup(host_main_window()));
    if (!item || !item->open || !item->composing) return;
    item->selection = selected >= 0 && size_t(selected) < choices.size() ? uint32_t(selected) : 0;
    item->choices = std::move(choices);
}

void s4_edit_ime(std::string text, int cursor)
{
    const auto window = host_main_window();
    auto *item = context(lookup(window));
    if (!item) return;
    item->choices.clear();
    if (text.empty()) {
        if (item->composing) host_post_key_message(ime_end, 0, 0);
        item->composing = false;
        item->composition.clear();
    } else {
        if (!item->composing) host_post_key_message(ime_start, 0, 0);
        item->open = item->composing = true;
        item->result.clear();
        item->composition = std::move(text);
        item->cursor = uint32_t(std::max(cursor, 0));
        host_post_key_message(ime_update, 0, comp_string | comp_cursor);
    }
}

bool s4_commit_ime(const std::string &text)
{
    auto *item = context(lookup(host_main_window()));
    if (!item || !item->composing) return false;
    item->choices.clear();
    item->result = text;
    item->composition.clear();
    item->composing = false;
    host_post_key_message(ime_update, 0, result_string);
    host_post_key_message(ime_end, 0, 0);
    return true;
}

void s4_register_ime()
{
    const ImportShim shims[]{
        {"imm32.dll", "ImmCreateContext", 0, create_context},
        {"imm32.dll", "ImmDestroyContext", 1, destroy_context},
        {"imm32.dll", "ImmAssociateContext", 2, associate},
        {"imm32.dll", "ImmGetContext", 1, get_context},
        {"imm32.dll", "ImmReleaseContext", 2, release_context},
        {"imm32.dll", "ImmGetProperty", 2, property},
        {"imm32.dll", "ImmGetOpenStatus", 1, get_open},
        {"imm32.dll", "ImmSetOpenStatus", 2, set_open},
        {"imm32.dll", "ImmGetConversionStatus", 3, get_conversion},
        {"imm32.dll", "ImmSetConversionStatus", 3, set_conversion},
        {"imm32.dll", "ImmGetCompositionStringA", 4, get_string},
        {"imm32.dll", "ImmSetCompositionWindow", 2, set_composition_window},
        {"imm32.dll", "ImmSetCandidateWindow", 2, set_candidate},
        {"imm32.dll", "ImmGetCandidateWindow", 3, get_candidate},
        {"imm32.dll", "ImmGetCandidateListA", 4, candidate_list},
        {"imm32.dll", "ImmNotifyIME", 4, notify},
    };
    imports_register(shims, std::size(shims));
}
