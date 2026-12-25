// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14c9920 Function14c9920
// Adapted bodies: none.
#include "FreeFunction_14c9920.h"

// Clear tagged entries and release storage for multi-entry lists.
void Function14c9920(List_14c9920* list)
{
    if (list->count == 1) {
        reset_14c9920(list->single);
    } else if (list->count > 1) {
        for (unsigned i = 0; i < list->count; ++i)
            reset_14c9920(list->entries[i]);
        auto entries = list->entries;
        if (state_14c9920 != 2)
            prepare_14c9920(&heap_14c9920, &state_14c9920);
        free_14c9920(&heap_14c9920, entries, 0);
    }
    list->count = 0;
    list->capacity = 0;
}
