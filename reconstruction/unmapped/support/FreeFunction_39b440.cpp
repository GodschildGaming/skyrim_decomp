// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x39b440 Function39b440
// Adapted bodies: none.
#include "FreeFunction_39b440.h"

// noexcept: the target's exception data has a terminate state covering this call.
static inline void releaseArray39b440(Item39b440** entries) noexcept
{
    if (state39b440 != 2)
        init39b440(&heap39b440, &state39b440);
    release39b440(&heap39b440, entries, 0);
}

// Delete each owned item, release the pointer array and reset the list.
void Function39b440(List39b440* list)
{
    if (!list->entries)
        return;

    for (unsigned i = 0; i < list->count; ++i)
        delete list->entries[i];

    releaseArray39b440(list->entries);
    list->entries = nullptr;
    list->count = 0;
}
