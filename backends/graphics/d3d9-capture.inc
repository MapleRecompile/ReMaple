    dispatch_semaphore_t capture_slots_ = dispatch_semaphore_create(3);
    dispatch_group_t capture_pending_ = dispatch_group_create();
    dispatch_queue_t capture_writer_ = dispatch_queue_create(
        "v083.frame-capture",
        dispatch_queue_attr_make_with_qos_class(DISPATCH_QUEUE_SERIAL, QOS_CLASS_UTILITY, 0));

    void capture_frame(Tex &t, uint32_t w, uint32_t h, uint32_t interval) {
        const char *dir = host_dump_dir();
        if (!dir || !w || !h || t.info.pixel != MTLPixelFormatBGRA8Unorm)
            return;
        // Explicit single-frame capture records every frame. Periodic capture
        // skips a snapshot if the writer already has three to finish.
        const auto slots = capture_slots_;
        if (dispatch_semaphore_wait(slots, interval == 1 ? DISPATCH_TIME_FOREVER : DISPATCH_TIME_NOW)) {
            std::fprintf(stderr, "S4_FRAME_CAPTURE_BUSY frame=%llu\n", (unsigned long long)(presents_ + 1));
            return;
        }
        const size_t pitch = (size_t(w) * 4 + 255) & ~size_t{255};
        id<MTLBuffer> pixels = [mtl_ newBufferWithLength:pitch * h options:MTLResourceStorageModeShared];
        if (!pixels) {
            dispatch_semaphore_signal(slots);
            return;
        }

        begin_frame();
        id<MTLBlitCommandEncoder> blit = [cmd_ blitCommandEncoder];
        [blit copyFromTexture:t.texture
                  sourceSlice:0
                  sourceLevel:0
                 sourceOrigin:MTLOriginMake(0, 0, 0)
                   sourceSize:MTLSizeMake(w, h, 1)
                     toBuffer:pixels
            destinationOffset:0
       destinationBytesPerRow:pitch
     destinationBytesPerImage:pitch * h];
        [blit endEncoding];
        char filename[40];
        std::snprintf(filename, sizeof filename, "/present_%05u.ppm", unsigned(presents_ + 1));
        const auto path = std::string(dir) + filename;
        const auto pending = capture_pending_;
        const auto writer = capture_writer_;
        dispatch_group_enter(pending);
        [cmd_ addCompletedHandler:^(id<MTLCommandBuffer> cb) {
            const bool ready = cb.status == MTLCommandBufferStatusCompleted;
            dispatch_async(writer, ^{
                if (ready) {
                    const auto *bgra = static_cast<const uint8_t *>(pixels.contents);
                    std::vector<uint8_t> rgb(size_t(w) * h * 3);
                    for (size_t y = 0; y < h; ++y) {
                        const auto *row = bgra + y * pitch;
                        auto *out = rgb.data() + y * w * 3;
                        for (size_t x = 0; x < w; ++x) {
                            out[3 * x] = row[4 * x + 2];
                            out[3 * x + 1] = row[4 * x + 1];
                            out[3 * x + 2] = row[4 * x];
                        }
                    }
                    host_write_ppm(path.c_str(), rgb.data(), w, h);
                }
                dispatch_semaphore_signal(slots);
                dispatch_group_leave(pending);
            });
        }];
    }
