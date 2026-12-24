// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x590bd0 Function590bd0
// Adapted bodies: none.
#include "FreeFunction_590bd0.h"

// Build a temporary list for the supplied item and dispatch it.
void Function590bd0(void* item)
{
    List_590bd0 list;
    auto value = item;
    Populate_590bd0(&list, 0, &value);
    Dispatch_590bd0(59, &list, 0);
}
