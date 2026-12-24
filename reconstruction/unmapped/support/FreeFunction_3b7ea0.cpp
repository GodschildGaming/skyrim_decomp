// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b7ea0 Function3b7ea0
// Adapted bodies: none.
#include "FreeFunction_3b7ea0.h"

// Unlink the node, repair its successor and compact the list.
void Function3b7ea0(Owner_3b7ea0* owner, Node_3b7ea0* node)
{
    if (!node || !owner->list) {
        return;
    }
    unsigned index = Find_3b7ea0(owner->list, node);
    if (!owner->list) {
        return;
    }

    Node_3b7ea0* next = At_3b7ea0(owner->list, index + 1);
    Node_3b7ea0* previous = nullptr;
    if (owner->list) {
        previous = At_3b7ea0(owner->list, index - 1);
    }
    if (next) {
        next->previous = previous;
    }

    List_3b7ea0* list = owner->list;
    if (index < list->length) {
        Node_3b7ea0* removed = list->entries[index];
        list->entries[index] = nullptr;
        if (removed) {
            --list->count;
        }
        if (index == list->length - 1) {
            --list->length;
        }
    }
    Compact_3b7ea0(owner->list);
}
