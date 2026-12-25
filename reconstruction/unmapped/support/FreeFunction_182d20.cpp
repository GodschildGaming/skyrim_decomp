// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x182d20 Function182d20
// Adapted bodies: none.

#include "FreeFunction_182d20.h"

// Drain the list by moving each successor into the permanent head.
void Function182d20(Node_182d20* head)
{
    if (!head)
        return;
    while (!Empty_182d20(head)) {
        delete head->item;
        auto* successor = head->next;
        if (successor) {
            head->next = successor->next;
            head->item = successor->item;
            successor->next = nullptr;
            delete successor;
        } else {
            head->item = nullptr;
        }
    }
}
