// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe46d20 Functione46d20
// Adapted bodies: none
#include "FreeFunction_e46d20.h"

// Returns the number of 16-bit code units preceding the first zero terminator in a_str.
std::size_t Functione46d20(const std::uint16_t* a_str)
{
    std::size_t len = 0;
    while (a_str[len] != 0u) {
        ++len;
    }
    return len;
}
