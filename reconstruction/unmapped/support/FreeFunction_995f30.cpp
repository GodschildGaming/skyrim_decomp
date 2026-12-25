// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x995f30 Function995f30
// Adapted bodies: none.
#include "FreeFunction_995f30.h"

// Release each list element and restore the empty circular links.
void Function995f30(List995f30* list)
{
    if (!list->head)
        return;
    auto node = list->head->next;
    while (node != list->head) {
        auto next = node->next;
        node->~Node995f30();
        if (Status995f30 != 2)
            Initialize995f30(Pool995f30, &Status995f30);
        Free995f30(Heap995f30(Pool995f30, 0), node);
        node = next;
    }
    list->head->prev = list->head;
    list->head->next = list->head;
}
