// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1e20e0 Function1e20e0
// Adapted bodies: none
#include "FreeFunction_1e20e0.h"

// Returns g_items21a37e8[a_index] when a_index is below g_count21a37f8, otherwise nullptr.
void* Function1e20e0(std::uint8_t a_index)
{
    if (a_index < g_count21a37f8) {
        return g_items21a37e8[a_index];
    }
    return nullptr;
}
