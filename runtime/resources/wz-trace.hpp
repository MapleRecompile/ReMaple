#pragma once

#include <cstdint>
#include <string>

struct WzRead {
    std::string name;
    int64_t offset = 0;
};

WzRead wz_read_position(uint32_t file);
void trace_wz_read(const WzRead &operation, uint32_t bytes, uint32_t caller);
