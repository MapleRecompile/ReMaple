# Own the pinned Native renderer's process-lifetime objects so the SDL window
# and Metal device can be released after the renderer has finished.
set(S4_THREAD [=[RenderThread *render_thread() {
    static RenderThread *t = nullptr;
    static D9Backend *for_backend = nullptr;]=])
set(S4_WAIT [=[            work_cv_.wait(lock, [this] { return !queue_.empty(); });]=])
foreach(anchor IN ITEMS S4_THREAD S4_WAIT)
    string(FIND "${S4_D9_CODE}" "${${anchor}}" offset)
    if(offset LESS 0)
        message(FATAL_ERROR "The pinned D3D render thread changed at ${anchor}")
    endif()
endforeach()

string(REPLACE "D9Backend *backend() {" "D9Backend *native_backend = nullptr;\n\nD9Backend *backend() {"
    S4_D9_CODE "${S4_D9_CODE}")
string(REPLACE "    static D9Backend *b = nullptr;\n    static bool tried" "    auto &b = native_backend;\n    static bool tried"
    S4_D9_CODE "${S4_D9_CODE}")
string(REPLACE "${S4_THREAD}" [=[RenderThread *t = nullptr;
D9Backend *for_backend = nullptr;

RenderThread *render_thread() {]=] S4_D9_CODE "${S4_D9_CODE}")
string(REPLACE "    // ---- the game's side ----" [=[    ~RenderThread() {
        sync([] {});
        if (worker_.joinable()) {
            {
                std::lock_guard<std::mutex> lock(m_);
                stopping_ = true;
            }
            work_cv_.notify_one();
            worker_.join();
        }
    }

    // ---- the game's side ----]=] S4_D9_CODE "${S4_D9_CODE}")
string(REPLACE "    bool busy_ = false;" "    bool busy_ = false;\n    bool stopping_ = false;"
    S4_D9_CODE "${S4_D9_CODE}")
string(REPLACE "${S4_WAIT}" [=[            work_cv_.wait(lock, [this] { return stopping_ || !queue_.empty(); });
            if (stopping_)
                return;]=] S4_D9_CODE "${S4_D9_CODE}")
string(APPEND S4_D9_CODE [=[

void s4_release_surface_stage();

void s4_shutdown_d3d9() {
    delete t;
    t = nullptr;
    for_backend = nullptr;
    delete native_backend;
    native_backend = nullptr;
    s4_release_surface_stage();
}
]=])
