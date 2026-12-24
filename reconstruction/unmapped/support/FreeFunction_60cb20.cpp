// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x60cb20 Function60cb20
// CI hash: 0x60cb20 ?Function60cb20@@YAXPEBUEntry60cb20@@PEAUList60cb20@@@Z
// Adapted bodies: none.
#include "FreeFunction_60cb20.h"

// Remove and dispose of the first entry with the requested key.
void Function60cb20(const Entry60cb20* query, List60cb20* list)
{
    for (unsigned i = 0; i < list->count; ++i) {
        auto* entry = list->entries[i];
        if (entry->key != query->key)
            continue;

        if (list->count == 1) {
            if (list->entries)
                list->count = 0;
        } else {
            Shift60cb20(&list->count, list->entries, i, i + 1,
                        list->count - i - 1, sizeof(entry));
            --list->count;
        }
        Clear60cb20(entry->payload);
        Release60cb20(entry);
        Free60cb20(entry, sizeof(*entry));
        return;
    }
}
