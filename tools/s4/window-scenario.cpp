#include <SDL3/SDL.h>

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <deque>
#include <fcntl.h>
#include <string>
#include <string_view>
#include <sys/stat.h>
#include <unistd.h>

bool s4_test_click_modal(bool accept_error);

namespace {
std::deque<std::string> text_events;
void (*scene_observer)(const char *) = nullptr;

bool in_window(int x, int y)
{
    return x >= 0 && x < 800 && y >= 0 && y < 600;
}

bool mouse_event(SDL_WindowID window, int x, int y, bool down, uint8_t clicks, uint8_t button = SDL_BUTTON_LEFT)
{
    SDL_Event event{};
    event.type = down ? SDL_EVENT_MOUSE_BUTTON_DOWN : SDL_EVENT_MOUSE_BUTTON_UP;
    event.button.windowID = window;
    event.button.button = button;
    event.button.x = float(x);
    event.button.y = float(y);
    event.button.down = down;
    event.button.clicks = clicks;
    return SDL_PushEvent(&event);
}

void queue_command(SDL_Window *window, const char *line, bool allow_text)
{
    const bool accept_error = std::strcmp(line, "dialog ok") == 0;
    if (accept_error || std::strcmp(line, "dialog no") == 0) {
        if (s4_test_click_modal(accept_error))
            std::fprintf(stderr, "S6_MODAL_REPLAY %s\n", accept_error ? "ok" : "no");
        return;
    }
    if (std::string_view(line).starts_with("scene ")) {
        const std::string_view name(line + 6);
        if (scene_observer && !name.empty() && name.size() <= 48 &&
            name.find_first_not_of("abcdefghijklmnopqrstuvwxyz0123456789_") == name.npos)
            scene_observer(line + 6);
        return;
    }
    const auto id = SDL_GetWindowID(window);
    SDL_Event event{};
    int x = 0, y = 0, scan = 0;
    char action[5]{};
    const char *kind = nullptr;
    if (std::sscanf(line, "rclick %d %d", &x, &y) == 2 && in_window(x, y)) {
        if (mouse_event(id, x, y, true, 1, SDL_BUTTON_RIGHT) && mouse_event(id, x, y, false, 1, SDL_BUTTON_RIGHT))
            std::fputs("S4_INPUT_QUEUED rclick\n", stderr);
        return;
    }
    if (std::sscanf(line, "move %d %d", &x, &y) == 2 && in_window(x, y)) {
        event.type = SDL_EVENT_MOUSE_MOTION;
        event.motion.windowID = id;
        event.motion.x = float(x);
        event.motion.y = float(y);
        if (SDL_PushEvent(&event)) std::fputs("S4_INPUT_QUEUED move\n", stderr);
        return;
    }
    const bool mouse_down = std::sscanf(line, "mousedown %d %d", &x, &y) == 2;
    const bool mouse_up = !mouse_down && std::sscanf(line, "mouseup %d %d", &x, &y) == 2;
    if ((mouse_down || mouse_up) && in_window(x, y)) {
        if (mouse_event(id, x, y, mouse_down, 1))
            std::fprintf(stderr, "S4_INPUT_QUEUED %s\n", mouse_down ? "mousedown" : "mouseup");
        return;
    }
    const bool click = std::sscanf(line, "click %d %d", &x, &y) == 2;
    const bool double_click = !click && std::sscanf(line, "dblclick %d %d", &x, &y) == 2;
    if ((click || double_click) && in_window(x, y)) {
        const bool clicked = mouse_event(id, x, y, true, 1) && mouse_event(id, x, y, false, 1);
        if (clicked && (!double_click || (mouse_event(id, x, y, true, 2) && mouse_event(id, x, y, false, 2))))
            std::fprintf(stderr, "S4_INPUT_QUEUED %s\n", double_click ? "dblclick" : "click");
        return;
    }
    if (const int fields = std::sscanf(line, "key %d %4s", &scan, action);
               fields >= 1 && scan > 0 && scan < SDL_SCANCODE_COUNT) {
        const bool press = fields == 1 || !std::strcmp(action, "down");
        const bool release = fields == 1 || !std::strcmp(action, "up");
        if (!press && !release) return;
        event.key.windowID = id;
        event.key.scancode = static_cast<SDL_Scancode>(scan);
        if (press) {
            event.type = SDL_EVENT_KEY_DOWN;
            event.key.down = true;
            if (release && !SDL_PushEvent(&event)) return;
        }
        if (release) {
            event.type = SDL_EVENT_KEY_UP;
            event.key.down = false;
        }
        kind = "key";
    } else if (!std::strcmp(line, "text") || (allow_text && !std::strncmp(line, "text ", 5))) {
        event.type = SDL_EVENT_TEXT_INPUT;
        event.text.windowID = id;
        if (line[4]) {
            text_events.emplace_back(line + 5);
            event.text.text = text_events.back().c_str();
        } else {
            event.text.text = "s4probe";
        }
        kind = "text";
    } else if (!std::strcmp(line, "blur") || !std::strcmp(line, "focus")) {
        event.type = *line == 'b' ? SDL_EVENT_WINDOW_FOCUS_LOST : SDL_EVENT_WINDOW_FOCUS_GAINED;
        event.window.windowID = id;
        kind = line;
    } else if (!std::strcmp(line, "quit")) {
        event.type = SDL_EVENT_WINDOW_CLOSE_REQUESTED;
        event.window.windowID = id;
        kind = "quit";
    }
    if (kind && SDL_PushEvent(&event)) std::fprintf(stderr, "S4_INPUT_QUEUED %s\n", kind);
}

void queue_fifo(SDL_Window *window, const char *path)
{
    static const int fd = [path] {
        const int input = open(path, O_RDONLY | O_NONBLOCK | O_CLOEXEC | O_NOFOLLOW);
        if (input < 0) return -1;
        struct stat metadata{};
        if (!fstat(input, &metadata) && S_ISFIFO(metadata.st_mode)) return input;
        close(input);
        return -1;
    }();
    if (fd < 0) return;

    static std::string pending;
    static bool oversized = false;
    char chunk[256];
    ssize_t count;
    while ((count = read(fd, chunk, sizeof(chunk))) > 0) {
        for (ssize_t i = 0; i < count; ++i) {
            if (chunk[i] == '\n') {
                if (!oversized) queue_command(window, pending.c_str(), true);
                pending.clear();
                oversized = false;
            } else if (pending.size() < 255) {
                pending.push_back(chunk[i]);
            } else {
                oversized = true;
            }
        }
    }
}
}

void s4_set_test_scene_observer(void (*observer)(const char *))
{
    scene_observer = observer;
}

// Test events go through the same SDL queue and Win32/DirectInput adapters as
// physical devices. The FIFO accepts ephemeral text without writing it to disk.
void s4_queue_test_input(SDL_Window *window)
{
    text_events.clear(); // The previous poll drained the SDL text events.
    if (const char *pipe = std::getenv("V083_INPUT_FIFO")) return queue_fifo(window, pipe);
    const char *path = std::getenv("V083_INPUT_SEQUENCE");
    if (!path) return;

    static off_t consumed;
    struct stat metadata{};
    if (stat(path, &metadata) || metadata.st_size <= consumed) return;
    auto *file = std::fopen(path, "r");
    if (!file) return;
    if (!fseeko(file, consumed, SEEK_SET)) {
        char line[256];
        while (std::fgets(line, sizeof line, file)) {
            const auto length = std::strlen(line);
            if (!length || line[length - 1] != '\n') break;
            consumed = ftello(file);
            line[length - 1] = 0;
            queue_command(window, line, false);
        }
    }
    std::fclose(file);
}
