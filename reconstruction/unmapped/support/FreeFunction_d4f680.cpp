// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd4f680 Functiond4f680
// Adapted bodies: none.
#include "FreeFunction_d4f680.h"

// Unlink every node, notify its owner and release it.
void Functiond4f680(List_d4f680* list)
{
    auto* node = list->head;
    if (!node)
        return;

    do {
        auto* next = node->next;
        node->next = nullptr;
        node->ops->detach(node);
        if (auto* owner = node->owner)
            owner->ops->remove(owner, node);
        Release_d4f680(node);
        node = next;
    } while (node);
    list->head = nullptr;
}
