// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeb8bb0 Functioneb8bb0
// Adapted bodies: none
#include "FreeFunction_eb8bb0.h"

// Returns a_value when a_mode equals 1, otherwise returns whether a_mode is non-zero.
bool Functioneb8bb0(void* a_unused, bool a_value, std::uint32_t a_mode)
{
    (void)a_unused;
    if (a_mode == 1u) {
        return a_value;
    }
    return a_mode != 0u;
}
