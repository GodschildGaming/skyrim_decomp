// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7822b0 Function7822b0
// Adapted bodies: none.
#include "FreeFunction_7822b0.h"

// Remove the first matching item while keeping the bucket head in place.
void Function7822b0(Table7822b0* table, Item7822b0* item)
{
    if (!item || static_cast<unsigned>(item->category7822b0) > 7)
        return;
    auto* head = table->buckets7822b0[item->category7822b0];
    if (!head || (!head->next7822b0 && !head->item7822b0))
        return;
    auto* node = head;
    auto* previous = head;
    for (; node; node = node->next7822b0) {
        if (node->item7822b0 == item) {
            if (node == head) {
                auto* successor = head->next7822b0;
                if (successor) {
                    head->next7822b0 = successor->next7822b0;
                    head->item7822b0 = successor->item7822b0;
                    successor->next7822b0 = nullptr;
                    dispose7822b0(successor, 1);
                } else {
                    head->item7822b0 = nullptr;
                }
            } else {
                previous->next7822b0 = node->next7822b0;
                node->next7822b0 = nullptr;
                dispose7822b0(node, 1);
            }
            return;
        }
        previous = node;
    }
}
