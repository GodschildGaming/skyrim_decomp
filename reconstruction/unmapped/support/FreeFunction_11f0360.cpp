// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f0360 Function11f0360
// Adapted bodies: none.
#include "FreeFunction_11f0360.h"

// Release each linked node and restore the circular sentinel.
void Function11f0360(List11f0360* list)
{
    if (!list->head)
        return;

    auto node = list->head->next;
    while (node != list->head) {
        auto next = node->next;
        if (state11f0360 != 2)
            initialize11f0360(&pool11f0360, &state11f0360);
        release11f0360(allocator11f0360(&pool11f0360, 0), node);
        node = next;
    }
    list->head->previous = list->head;
    list->head->next = list->head;
}
