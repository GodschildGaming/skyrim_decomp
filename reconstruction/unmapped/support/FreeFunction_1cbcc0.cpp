// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1cbcc0 Function1cbcc0
// Adapted bodies: none.
#include "FreeFunction_1cbcc0.h"

// Look up a one-based list entry, treating zero as the first entry.
void* Function1cbcc0(const List_1cbcc0* list, unsigned index)
{
    const Node_1cbcc0* node = &list->head;
    if (!node->value) {
        return nullptr;
    }
    for (unsigned position = 1; position < index; ++position) {
        node = node->next;
        if (!node) {
            return nullptr;
        }
    }
    return node->value;
}
