// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x213e70 Function213e70
// Adapted bodies: none.
#include "FreeFunction_213e70.h"

// Returns g_table213e70[a_index].name00 when a_index is in [0, 15], or g_empty213e70 otherwise.
const char* Function213e70(std::int32_t a_index)
{
    if (a_index >= 0 && a_index <= 15) {
        return g_table213e70[a_index].name00;
    }
    return g_empty213e70;
}
