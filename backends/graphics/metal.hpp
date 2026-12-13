#pragma once

bool s4_start_metal(bool windowed);
void s4_stop_metal();
void s4_poll_events();
int s4_show_guest_dialog(const char *title, const char *message, bool retry);
