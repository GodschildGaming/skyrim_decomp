// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1a1ed0 Function1a1ed0
// Adapted bodies: none.
#include "FreeFunction_1a1ed0.h"

// Count occupied entries within the configured slot limit.
unsigned Function1a1ed0(const Slots_1a1ed0* slots)
{
    unsigned count = 0;
    for (int i = 0; i < g_slotCount_1a1ed0; ++i) {
        if (slots->entries[i])
            ++count;
    }
    return count;
}
