// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce1ad0 Functionce1ad0
// Adapted bodies: none.
#include "FreeFunction_ce1ad0.h"

// Returns gTable_ce1ad0[a_index].
// NOTE: original function does not check a_index against a table bound.
std::uint8_t Functionce1ad0(const void* a_unused, std::int32_t a_index)
{
    (void)a_unused;
    return gTable_ce1ad0[a_index];
}
