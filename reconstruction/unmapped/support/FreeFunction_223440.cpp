// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x223440 Function223440
// Adapted bodies: none.
#include "FreeFunction_223440.h"

// Returns g_table223440[a_index] when a_index <= 12, otherwise 0.
std::uint16_t Function223440(std::int32_t a_index)
{
    // NOTE: original checks only a_index > 12 and does not guard negative indices.
    if (a_index > 12) {
        return 0u;
    }
    return g_table223440[a_index];
}
