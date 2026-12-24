// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x30a310 Function30a310
// Adapted bodies: none.
#include "FreeFunction_30a310.h"

// Delete payloads first, then unlink and destroy each node after the retained head.
void Function30a310(Node30a310* head)
{
    for (auto node = head; node; node = node->next)
        delete node->data;

// NOTE: The retained head must exist even when its payload is empty.
    while (head->next) {
        auto next = head->next->next;
        head->next->next = nullptr;
        delete head->next;
        head->next = next;
    }
    head->data = nullptr;
}
