#pragma once

#include <string>

namespace Version {
    constexpr const char* VERSION_NAME = "2026.12.04.122211";
    constexpr int VERSION_CODE = 612041222;
    constexpr const char* BUILD_DATE = "December 04, 2026";

    inline std::string get_version() {
        return VERSION_NAME;
    }

    inline std::string get_full_info() {
        return std::string("ttlcd-cpp v") + VERSION_NAME + " (built " + BUILD_DATE + ")";
    }
}
