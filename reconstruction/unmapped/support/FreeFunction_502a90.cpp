// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x502a90 Function502a90
// Adapted bodies: none.
#include "FreeFunction_502a90.h"

// Free each node and restore the circular sentinel links.
void Function502a90(List502a90* list)
{
    if (!list->head)
        return;

    for (auto* node = list->head->next; node != list->head; ) {
        auto* next = node->next;
        if (state502a90 != 2)
            initialize502a90(&manager502a90, &state502a90);
        release502a90(pool502a90(&manager502a90, 0), node);
        node = next;
    }
    list->head->previous = list->head;
    list->head->next = list->head;
}
