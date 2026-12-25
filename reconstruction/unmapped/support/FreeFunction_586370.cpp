// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x586370 Function586370
// Adapted bodies: none.
#include "FreeFunction_586370.h"

// Set the current item and send it in a single-item notification.
void Function586370(Item586370* item)
{
    current586370 = item;
    std::vector<Item586370*> items;
    Item586370* selected = item;
    Insert586370(&items, 0, &selected);
    Notify586370(63, &items, 0);
}
