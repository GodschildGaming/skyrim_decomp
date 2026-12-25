// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x738ca0 Function738ca0
// Adapted bodies: none
#include "FreeFunction_738ca0.h"

// Maps a_slot through g_indexMap738ca0 and returns entries30[idx].val00 when idx is non-negative, else 0.0f.
float Function738ca0(const Owner738ca0* a_self, std::int32_t a_slot)
{
    const std::int32_t idx = g_indexMap738ca0[a_slot];
    if (idx >= 0) {
        return a_self->entries30[static_cast<std::uint32_t>(idx)].val00;
    }
    return 0.0f;
}
