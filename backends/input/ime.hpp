#pragma once

#include <string>
#include <vector>

struct SDL_Window;
void s4_register_ime();
void s4_set_ime_window(SDL_Window *window);
void s4_ime_candidates(std::vector<std::string> choices, int selected);
void s4_edit_ime(std::string text, int cursor);
bool s4_commit_ime(const std::string &text);
