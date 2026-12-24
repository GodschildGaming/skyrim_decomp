// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x903880 Function903880
// Adapted bodies: none.
#include "FreeFunction_903880.h"

// Rebuild the target from sorted entries and clear the dirty flag.
void Function903880(List903880* list, void* order)
{
    Reset903880(list->owner, list->target, 0, ~0u);
    auto& entries = list->entries;
    if (entries.count > 1)
        Sort903880(&entries, order, 0, entries.count - 1);

    auto current = entries.begin();
    for (;;) {
        Entry903880** end;
        if (!entries.count)
            end = nullptr;
        else
            end = entries.data + entries.count;
        if (current == end)
            break;
        Append903880(list->owner, list->target, &(*current)->value);
        ++current;
    }
    list->dirty = false;
}
