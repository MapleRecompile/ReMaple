#include "canvas-region.hpp"

// The guest copy owns the surface bytes until eviction. CPU blits, uploads
// and GPU readbacks all use resource_bytes() while that copy is retained.
static constexpr uint32_t surface_stage_limit = 4u * 1024u * 1024u;
static std::array<ComObj *, 4> idle_surface_stages{};
static uint64_t surface_stage_generation;

static void flush_surface_stage(ComObj *surface)
{
    memcpy(surface->blob.data(), gm_ptr(surface->stage), surface->blob.size());
    drop_stage(surface);
}

void s4_release_surface_stage()
{
    if (surface_stage_generation == mem_generation()) {
        for (auto *surface : idle_surface_stages)
            if (surface) flush_surface_stage(surface);
    }
    idle_surface_stages.fill(nullptr);
    surface_stage_generation = mem_generation();
}

static bool can_retain_surface_stage(const ComObj *surface)
{
    static const bool quarantine = recomp_env("HEAP_QUARANTINE") != nullptr;
    return !quarantine && surface->kind == K_D3D9SURFACE &&
           surface->blob.size() <= surface_stage_limit;
}

static void remove_idle_surface_stage(ComObj *surface)
{
    auto entry = std::find(idle_surface_stages.begin(), idle_surface_stages.end(), surface);
    if (entry == idle_surface_stages.end()) return;
    std::move(entry + 1, idle_surface_stages.end(), entry);
    idle_surface_stages.back() = nullptr;
}

static void retain_surface_stage(ComObj *surface)
{
    if (surface_stage_generation != mem_generation())
        s4_release_surface_stage();
    auto entry = std::find(idle_surface_stages.begin(), idle_surface_stages.end(), nullptr);
    if (entry == idle_surface_stages.end()) {
        auto *oldest = idle_surface_stages.front();
        flush_surface_stage(oldest);
        remove_idle_surface_stage(oldest);
        entry = idle_surface_stages.end() - 1;
    }
    surface->stage = surface->pixels;
    surface->pixels = 0;
    *entry = surface;
}

static bool canvas_region_fits(const ComObj *surface, int64_t x, int64_t y, uint32_t width, uint32_t height)
{
    return surface && surface->kind == K_D3D9SURFACE && surface->bpp == 16 &&
           !surface->d3d_usage && !surface->blob.empty() && width && height && x >= 0 && y >= 0 &&
           x + width <= surface->width && y + height <= surface->height;
}

bool s4_canvas_region(uint32_t view, uint32_t bits, uint32_t pitch, uint32_t width, uint32_t height,
                      CanvasRegion &region)
{
    if (com_iface_of(view) != IF_D3DSURFACE8) return false;
    const auto *surface = com_this(view, IF_D3DSURFACE8);
    if (!surface || !surface->pixels || bits < surface->pixels || !pitch || pitch != surface->pitch)
        return false;
    const uint32_t offset = bits - surface->pixels;
    const uint32_t x = (offset % pitch) / 2, y = offset / pitch;
    if ((offset & 1) || !canvas_region_fits(surface, x, y, width, height)) return false;
    region = {surface->id, x, y, width, height};
    return true;
}

bool s4_copy_canvas_region(const CanvasRegion &region, int32_t dx, int32_t dy, const uint8_t *rows)
{
    auto *surface = com_get(region.surface);
    const int64_t x = int64_t(region.x) + dx, y = int64_t(region.y) + dy;
    if (!canvas_region_fits(surface, x, y, region.width, region.height) || surface->lock_count)
        return false;

    gpu_before_lock(surface);
    const uint32_t start = uint32_t(y) * surface->pitch + uint32_t(x) * 2;
    const uint32_t stride = region.width * 2;
    auto *pixels = resource_bytes(surface);
    for (uint32_t row = 0; row < region.height; ++row)
        memcpy(pixels + start + row * surface->pitch, rows + row * stride, stride);
    d9_raster_invalidate(surface->id);
    gpu_after_unlock(surface, start, start + (region.height - 1) * surface->pitch + stride);
    return true;
}
