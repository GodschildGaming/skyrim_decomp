// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1a1e90 Function1a1e90
// Adapted bodies: none.
#include "FreeFunction_1a1e90.h"

// Count occupied slots up to the shared slot limit.
int Function1a1e90(const SlotTable_1a1e90* table)
{
    int count = 0;
    for (int i = 0; i < g_slotCount_1a1e90; ++i) {
        if (table->slots[i])
            ++count;
    }
    return count;
}
