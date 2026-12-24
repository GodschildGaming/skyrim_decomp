// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x58c530 Function58c530
// Adapted bodies: none.
#include "FreeFunction_58c530.h"

// Prepare one item and dispatch it as a single-element list.
void Function58c530(Item_58c530* item)
{
    std::vector<void*> items;
    items.push_back(item);
    Prepare_58c530(item);
    Dispatch_58c530(3, &items, 0);
}
