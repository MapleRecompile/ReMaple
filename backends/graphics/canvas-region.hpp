#pragma once

#include <cstdint>

struct CanvasRegion {
    uint32_t surface = 0, x = 0, y = 0, width = 0, height = 0;
};

bool s4_canvas_region(uint32_t view, uint32_t bits, uint32_t pitch, uint32_t width, uint32_t height,
                      CanvasRegion &region);
bool s4_copy_canvas_region(const CanvasRegion &region, int32_t dx, int32_t dy, const uint8_t *rows);
