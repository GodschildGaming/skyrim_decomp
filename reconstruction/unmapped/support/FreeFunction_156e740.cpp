// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x156e740 Function156e740
// Adapted bodies: none
#include "FreeFunction_156e740.h"

#include <cstring>

// Returns true when ptr00 is null or its stored length prefix equals its null-terminated length.
bool Function156e740(const StringRef156e740* a_ref)
{
    const char* text = a_ref->ptr00;
    if (text != nullptr) {
        const std::uint64_t len = std::strlen(text);
        std::uint64_t prefix = 0ull;
        // NOTE: original binary reads the 8-byte length prefix immediately preceding text.
        std::memcpy(&prefix, text - 8, sizeof(prefix));
        if (prefix != len) {
            return false;
        }
    }
    return true;
}
