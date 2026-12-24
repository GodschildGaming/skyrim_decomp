// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd59870 Functiond59870
// Adapted bodies: none.
#include "FreeFunction_d59870.h"

// Move each node to the pool and reset the circular list.
void Functiond59870(Noded59870* sentinel, Poold59870* pool)
{
    auto node = sentinel->next;
    while (node != sentinel) {
        auto next = node->next;
        node->previous = pool->head;
        pool->head = node;
        node = next;
    }
    sentinel->previous = sentinel;
    sentinel->next = sentinel;
}
