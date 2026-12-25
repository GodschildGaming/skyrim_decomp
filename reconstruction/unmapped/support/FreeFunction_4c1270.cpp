// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4c1270 Function4c1270
// Adapted bodies: none
#include "FreeFunction_4c1270.h"

// Writes the end pointer of a_range into *a_out (or null when empty) and returns a_out.
std::uint16_t** Function4c1270(const Range_4c1270* a_range, std::uint16_t** a_out)
{
    const std::uint32_t count = a_range->count10;
    if (count == 0u) {
        *a_out = nullptr;
        return a_out;
    }

    *a_out = a_range->data00 + count;
    return a_out;
}
