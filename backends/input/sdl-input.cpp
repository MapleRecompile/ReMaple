#include "sdl-input.hpp"
#include "ime.hpp"

#include "host/input.h"
#include "host/sdl/keymap.h"
#include "runtime/imports.h"
#include "runtime/loader.h"
#include "runtime/memory.h"
#include "runtime/user32_internal.h"
#include "runtime/win32.h"

#include <SDL3/SDL.h>
#include <algorithm>
#include <array>
#include <cmath>
#include <map>
#include <span>
#include <utility>
#include <vector>

namespace {
constexpr uint32_t wm_keydown = 0x0100, wm_keyup = 0x0101, wm_char = 0x0102;
constexpr uint32_t wm_syskeydown = 0x0104, wm_syskeyup = 0x0105;
constexpr uint32_t wm_mousemove = 0x0200, wm_mousewheel = 0x020a;
constexpr std::array<uint32_t, 3> wm_button_down{0x0201, 0x0204, 0x0207};
std::array<bool, SDL_SCANCODE_COUNT> keys{};
uint8_t buttons;
uint8_t modifiers;
bool hover_sent;
bool quitting;
bool close_pending;
#include "keyboard-hooks.inc"

void keyboard(const SDL_KeyboardEvent &event)
{
    if (event.mod & SDL_KMOD_GUI) return;
    const auto scan = static_cast<size_t>(event.scancode);
    if (scan >= keys.size()) return;
    const auto key = host_key_mapping(host_keycode_from_scancode(event.scancode));
    if (!key.vk) return;
    const bool down = event.down, previous = keys[scan];
    keys[scan] = down;
    const auto flags = host_modifier_flags_from_sdl(event.mod);
    modifiers = host_modifier_bits(flags);
    const bool alt = (modifiers & 4) || key.vk == 0x12 || key.vk == 0xa4 || key.vk == 0xa5;
    const auto message = alt ? (down ? wm_syskeydown : wm_syskeyup) : (down ? wm_keydown : wm_keyup);
    const auto lparam = host_key_lparam(key, down, alt, previous);
    if (consumed_by_guest_hook(key.vk, message, lparam)) return;
    host_input_key(key.mac, down);
    uint32_t character = 0;
    if (down && !alt && (key.vk == 8 || key.vk == 9 || key.vk == 13 || key.vk == 27))
        character = key.vk;
    auto &queue = user32::queue();
    const auto before = queue.size();
    host_post_key_message(message, key.vk, lparam, character);
    // SDL_TEXT_INPUT supplies committed text, including composed characters.
    // Keep TranslateMessage from generating a second letter from a virtual key.
    if (down && !character && queue.size() > before) queue.back().character_posted = true;
}

std::string ansi_text(const char *text)
{
    constexpr std::array<uint16_t, 32> extended_ansi{
        0x20ac, 0, 0x201a, 0x0192, 0x201e, 0x2026, 0x2020, 0x2021,
        0x02c6, 0x2030, 0x0160, 0x2039, 0x0152, 0, 0x017d, 0,
        0, 0x2018, 0x2019, 0x201c, 0x201d, 0x2022, 0x2013, 0x2014,
        0x02dc, 0x2122, 0x0161, 0x203a, 0x0153, 0, 0x017e, 0x0178,
    };
    std::string result;
    while (*text) {
        const auto codepoint = SDL_StepUTF8(&text, nullptr);
        const auto found = std::find(extended_ansi.begin(), extended_ansi.end(), codepoint);
        const uint32_t character = codepoint < 0x80 || (codepoint >= 0xa0 && codepoint <= 0xff)
            ? codepoint : found == extended_ansi.end() ? '?' : 0x80 + uint32_t(found - extended_ansi.begin());
        result.push_back(char(character));
    }
    return result;
}

void text_input(const char *text)
{
    const auto bytes = ansi_text(text);
    if (s4_commit_ime(bytes)) return;
    for (unsigned char character : bytes) host_post_key_message(wm_char, character, 1);
}

void mouse_button(const SDL_MouseButtonEvent &event)
{
    int index = -1;
    if (event.button == SDL_BUTTON_LEFT) index = 0;
    if (event.button == SDL_BUTTON_RIGHT) index = 1;
    if (event.button == SDL_BUTTON_MIDDLE) index = 2;
    if (index < 0) return;
    const uint8_t mask = 1u << index;
    if (event.down) buttons |= mask;
    else buttons &= ~mask;
    host_input_button(index, event.down);
    const uint32_t offset = event.down ? (event.clicks == 2 ? 2u : 0u) : 1u;
    host_post_client_mouse_message(host_main_window(), wm_button_down[index] + offset,
                                   host_mouse_wparam(buttons, modifiers), int32_t(event.x), int32_t(event.y));
}

void focus(bool active)
{
    if (!active) {
        host_input_release_all();
        keys.fill(false);
        modifiers = buttons = 0;
    }
    if (const auto window = host_main_window()) {
        host_post_message(window, 0x001c, active, 0); // WM_ACTIVATEAPP
        host_post_message(window, 0x0006, active, 0); // WM_ACTIVATE
        host_post_message(window, active ? 0x0007 : 0x0008, 0, 0); // WM_SETFOCUS / WM_KILLFOCUS
    }
}
}

extern "C" int host_close_requested()
{
    return quitting;
}

#include "keyboard-register.inc"

void s4_input_frame_presented()
{
    hover_sent = false;
}

void s4_poll_input()
{
    // Merge only adjacent motion samples. Keep the latest absolute position
    // and the complete relative delta. Flush before every button/focus event.
    static SDL_MouseMotionEvent motion{};
    static bool moved;
    static uint64_t sent_at;
    auto flush_motion = [&] {
        if (!moved) return;
        moved = false;
        hover_sent = true;
        sent_at = SDL_GetTicksNS();
        host_input_motion(int32_t(motion.x), int32_t(motion.y),
                          int32_t(motion.xrel), int32_t(motion.yrel));
        host_post_client_mouse_message(host_main_window(), wm_mousemove, host_mouse_wparam(buttons, modifiers),
                                       int32_t(motion.x), int32_t(motion.y));
    };
    SDL_Event event;
    while (SDL_PollEvent(&event)) {
        if (event.type != SDL_EVENT_MOUSE_MOTION) flush_motion();
        switch (event.type) {
        case SDL_EVENT_QUIT:
        case SDL_EVENT_WINDOW_CLOSE_REQUESTED:
            quitting = true;
            close_pending = true;
            break;
        case SDL_EVENT_WINDOW_FOCUS_GAINED:
        case SDL_EVENT_WINDOW_FOCUS_LOST:
            focus(event.type == SDL_EVENT_WINDOW_FOCUS_GAINED);
            break;
        case SDL_EVENT_KEY_DOWN:
        case SDL_EVENT_KEY_UP:
            keyboard(event.key);
            break;
        case SDL_EVENT_TEXT_INPUT:
            text_input(event.text.text);
            break;
        case SDL_EVENT_TEXT_EDITING_CANDIDATES: {
            const auto &edit = event.edit_candidates;
            std::vector<std::string> choices;
            for (int i = 0; edit.candidates && i < edit.num_candidates; ++i)
                choices.push_back(ansi_text(edit.candidates[i]));
            s4_ime_candidates(std::move(choices), edit.selected_candidate);
            break;
        }
        case SDL_EVENT_TEXT_EDITING:
            s4_edit_ime(ansi_text(event.edit.text), event.edit.start);
            break;
        case SDL_EVENT_MOUSE_MOTION:
            if (moved && (motion.which != event.motion.which || motion.windowID != event.motion.windowID))
                flush_motion();
            if (moved) {
                motion.x = event.motion.x;
                motion.y = event.motion.y;
                motion.xrel += event.motion.xrel;
                motion.yrel += event.motion.yrel;
            } else {
                motion = event.motion;
                moved = true;
            }
            break;
        case SDL_EVENT_MOUSE_BUTTON_DOWN:
        case SDL_EVENT_MOUSE_BUTTON_UP:
            mouse_button(event.button);
            break;
        case SDL_EVENT_MOUSE_WHEEL: {
            const auto reverse = event.wheel.direction == SDL_MOUSEWHEEL_FLIPPED ? -1 : 1;
            const auto delta = int32_t(std::lround(reverse * event.wheel.y * 120));
            if (delta) {
                host_input_wheel(delta);
                if (const auto window = host_main_window()) {
                    int32_t x = 0, y = 0, width = 0, height = 0;
                    host_window_rect(window, &x, &y, &width, &height);
                    const auto position = (uint32_t(uint16_t(y + int32_t(event.wheel.mouse_y))) << 16) |
                                          uint16_t(x + int32_t(event.wheel.mouse_x));
                    const auto flags = (uint32_t(uint16_t(delta)) << 16) | host_mouse_wparam(buttons, modifiers);
                    host_post_message(window, wm_mousewheel, flags, position);
                }
            }
            break;
        }
        }
    }
    // A second pure hover before Present would build a tooltip nobody
    // can see. Keep the newest sample for the next frame. Dialogs without
    // Present still receive motion, and drags always bypass this limit.
    if (moved && (!hover_sent || buttons || SDL_GetTicksNS() - sent_at >= 25000000))
        flush_motion();
    if (close_pending) {
        if (const auto window = host_main_window()) {
            host_post_message(window, 0x0010, 0, 0); // WM_CLOSE
            close_pending = false;
        }
    }
}
