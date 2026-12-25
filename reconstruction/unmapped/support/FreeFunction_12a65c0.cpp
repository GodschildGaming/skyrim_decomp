// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x12a65c0 Function12a65c0
// Adapted bodies: none.

#include "FreeFunction_12a65c0.h"

#include <cstdint>

// Validates that a non-empty UTF-8 string contains only printable ASCII or allowed Latin-1/extended characters.
bool Function12a65c0(void* a_unused, const char* a_str)
{
    (void)a_unused;
    if (!a_str) {
        return false;
    }

    std::uint8_t ch = static_cast<std::uint8_t>(*a_str);
    if (!ch) {
        return false;
    }

    do {
        if (static_cast<std::uint8_t>(ch - 0x21u) > 0x5Du) {
            if (ch == 0xC3u) {
                std::uint8_t next = static_cast<std::uint8_t>(*++a_str);
                if (next < 0x80u || next > 0xBFu) {
                    return false;
                }
            } else {
                if (ch != 0xC5u) {
                    return false;
                }
                std::uint8_t next = static_cast<std::uint8_t>(*++a_str);
                if (next != 0x92u && next != 0x93u && next != 0xA0u &&
                    next != 0xA1u && next != 0xB8u && next != 0xBDu &&
                    next != 0xBEu) {
                    return false;
                }
            }
        }
        ch = static_cast<std::uint8_t>(*++a_str);
    } while (ch);

    return true;
}
