// 0x125bbe0 Function125bbe0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_125bbe0.h"

#include <cstring>

// Matches a string prefix against three global prefix strings and returns the matching index or -1.
std::int32_t Function125bbe0(const char* text) {
    std::int32_t result = -1;
    if (text != nullptr) {
        if (std::strncmp(text, g_prefix0_125bbe0, std::strlen(g_prefix0_125bbe0)) == 0) {
            return 0;
        }
        if (std::strncmp(text, g_prefix1_125bbe0, std::strlen(g_prefix1_125bbe0)) == 0) {
            return 1;
        }
        if (std::strncmp(text, g_prefix2_125bbe0, std::strlen(g_prefix2_125bbe0)) == 0) {
            result = 2;
        }
    }
    return result;
}
