// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1533970 Function1533970
// Adapted bodies: none.
#include "FreeFunction_1533970.h"

// Keep the sole item only when its kind is three or four.
void Function1533970(Selection1533970* selection)
{
    if (selection->count == 1) {
        auto* item = selection->items[0];
        if (item->kind == 3 || item->kind == 4) {
            selection->selected = item;
            return;
        }
    }
    selection->selected = nullptr;
}
