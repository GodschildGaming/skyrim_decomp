// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x757690 Function757690
// Adapted bodies: none.
#include "FreeFunction_757690.h"

// Find the indexed value, stopping at the first empty node.
void* Function757690(List_757690* list, unsigned index)
{
    auto* node = &list->head;
    for (unsigned position = 0; node && node->value; ++position) {
        if (position == index)
            return node->value;
        node = node->next;
    }
    return nullptr;
}
