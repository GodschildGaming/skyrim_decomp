// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4a6e80 Function4a6e80
// Adapted bodies: none
#include "FreeFunction_4a6e80.h"

// Returns g_table4a6e80[a_index] for 0 <= a_index <= 5, or g_default4a6e80 otherwise.
const char* Function4a6e80(std::int32_t a_index)
{
    if (static_cast<std::uint32_t>(a_index) <= 5u) {
        return g_table4a6e80[a_index];
    }
    return g_default4a6e80;
}
