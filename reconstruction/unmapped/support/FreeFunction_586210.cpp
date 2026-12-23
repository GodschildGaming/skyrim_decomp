// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x586210 Function586210
// Adapted bodies: none.
#include "FreeFunction_586210.h"

// Notify listeners when an eligible entry changes the current index.
void Function586210(std::shared_ptr<State586210> entry)
{
    if (entry->status == 0 && entry->index != g_index586210) {
        g_index586210 = entry->index;
        Notify586210(g_index586210);
    }
}
