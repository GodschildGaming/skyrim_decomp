// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x61f8c0 Function61f8c0
// Adapted bodies: none.
#include "FreeFunction_61f8c0.h"

// Release each item and optionally free the backing array before resetting the count.
void Function61f8c0(List61f8c0* list, bool discardStorage)
{
    if (list->count) {
        auto first = list->items;
        auto last = first + list->count;
        for (auto p = first; p != last; ++p) {
            p->~Item61f8c0();
        }
    }
    if (list->items) {
        if (discardStorage)
            freeStorage61f8c0(list);
        list->count = 0;
    }
}
