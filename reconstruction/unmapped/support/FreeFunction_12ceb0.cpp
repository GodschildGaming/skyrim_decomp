// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12ceb0 Function12ceb0
// Adapted bodies: none
#include "FreeFunction_12ceb0.h"

// Returns the first element in [first, last) equal to *target, or last if absent.
const std::uint64_t* Function12ceb0(
    const std::uint64_t* first,
    const std::uint64_t* last,
    const std::uint64_t* target)
{
    while (first != last && *first != *target) {
        ++first;
    }
    return first;
}
