// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x87d7a0 Function87d7a0
// Adapted bodies: none.
#include "FreeFunction_87d7a0.h"

// Construct an item in reserved arena space and initialize the current entry.
void Function87d7a0(void*, Arena87d7a0* arena, void* context)
{
    {
        const auto range = arena->reserve87d7a0(sizeof(Item87d7a0));
        new (arena->data + range.offset) Item87d7a0;
    }
    initialize87d7a0(arena->data + arena->current, context);
}
