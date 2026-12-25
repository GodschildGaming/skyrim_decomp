// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe46c50 Functione46c50
// Adapted bodies: none
#include "FreeFunction_e46c50.h"

// Returns the index of the first 16-bit element matching a_needle in [0, a_count), or SIZE_MAX if absent.
std::size_t Functione46c50(const std::uint16_t* a_data, std::size_t a_count, std::uint16_t a_needle)
{
    for (std::size_t i = 0; i < a_count; ++i) {
        if (a_data[i] == a_needle) {
            return i;
        }
    }
    return static_cast<std::size_t>(-1);
}
