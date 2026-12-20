#pragma once
#include <cstdlib>
#include <string_view>

namespace e2 {
enum class Mode { existing, original, recovered };

// Resolve once before guest execution. A specific setting overrides a broader one.
inline Mode entry_mode(const char *entry, const char *module) {
    for (auto key : {entry, module, "V083_E2"}) {
        if (const auto setting = std::getenv(key)) {
            if (std::string_view(setting) == "original") return Mode::original;
            if (std::string_view(setting) == "recovered") return Mode::recovered;
            return Mode::existing;
        }
    }
    return Mode::existing;
}
}
