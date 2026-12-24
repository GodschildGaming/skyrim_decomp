// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe13af0 Functione13af0
// Adapted bodies: none.
#include "FreeFunction_e13af0.h"

// Dispose of each payload and node before finalizing and releasing the list.
void Functione13af0(List_e13af0** owner)
{
    auto* list = *owner;
    if (!list)
        return;

    auto* node = list->head;
    while (node) {
        auto* current = node;
        node = node->next;
        dispose_e13af0(current->payload);
        heap_e13af0->dispatch->release(heap_e13af0, current);
    }
    list->head = nullptr;
    list->count = 0;
    list->tail = nullptr;
    finalize_e13af0(list);
    heap_e13af0->dispatch->release(heap_e13af0, list);
}
