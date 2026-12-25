// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12f2410 Function12f2410
// Adapted bodies: none
#include "FreeFunction_12f2410.h"

// Returns true when a_index is 0 and counts148[0] is non-zero.
bool Function12f2410(const Owner12f2410* a_self, std::uint32_t a_index)
{
    const std::size_t idx = a_index;
    return idx < 1u && a_self->counts148[idx] > 0u;
}
