// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12d040 Function12d040
// Adapted bodies: none
#include "FreeFunction_12d040.h"

// Finds the first element in [a_first, a_last) equal to *a_needle, or returns a_last.
const std::uint64_t* Function12d040(const std::uint64_t* a_first, const std::uint64_t* a_last, const std::uint64_t* a_needle)
{
    for (; a_first != a_last; ++a_first) {
        if (*a_first == *a_needle) {
            break;
        }
    }
    return a_first;
}
