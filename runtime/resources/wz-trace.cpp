#include "wz-trace.hpp"
#include "win32.h"

#include <cctype>
#include <cstdio>

WzRead wz_read_position(uint32_t file)
{
    std::string path;
    int64_t offset = 0;
    if (!win32_file_handle_position(file, &path, &offset)) return {};
    const auto slash = path.find_last_of("/\\");
    auto name = path.substr(slash == path.npos ? 0 : slash + 1);
    for (char &letter : name) letter = static_cast<char>(std::tolower(static_cast<unsigned char>(letter)));
    if (!name.ends_with(".wz")) return {};
    return {name, offset};
}

void trace_wz_read(const WzRead &operation, uint32_t bytes, uint32_t caller)
{
    if (!operation.name.empty() && bytes)
        std::fprintf(stderr, "S3_WZ_READ %s %lld %u return=%08x\n", operation.name.c_str(),
            static_cast<long long>(operation.offset), bytes, caller);
}
