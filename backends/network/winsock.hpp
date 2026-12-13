#pragma once

#include <cstddef>
#include <string_view>

bool native_tcp_allow(std::string_view address, std::string_view port);
void native_tcp_register_winsock(bool allow_media);
void native_register_adapter_info();
void native_tcp_pump();
void native_tcp_close_all();
std::size_t native_tcp_open_count();
