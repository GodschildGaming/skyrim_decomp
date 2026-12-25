// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5ea010 Function5ea010
// Adapted bodies: none.
#include "FreeFunction_5ea010.h"

// Remove the first matching item and send a notification even when no match was found.
void Function5ea010(Owner5ea010* owner, Item5ea010* item)
{
    List5ea010& list = owner->list;
    const unsigned count = list.count;
    unsigned found = ~0u;
    for (unsigned i = 0; i < count && found == ~0u; ++i) {
        if ((list.storage < 0 ? list.local : list.items)[i] == item)
            found = i;
    }
    if (found != ~0u)
        erase5ea010(&list, found, 1);

    auto part = item ? &item->part : nullptr;
    Notice5ea010 notice = { part, 1 };
    sink5ea010->send(&notice, 0);
}
