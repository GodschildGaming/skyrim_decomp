// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x250f40 Function250f40
// Adapted bodies: none.
#include "FreeFunction_250f40.h"

// Prepend an item if its key is absent, preserving the previous head in a new node.
bool Function250f40(Node_250f40* head, Item_250f40* item)
{
    if (!item || Find_250f40(head, item->methods->key(item)))
        return false;

    if (head->item) {
        auto* node = new Node_250f40(head->item);
// BUG: Allocation failure leaves a null node for the following link update.
        node->next = head->next;
        head->next = node;
    }
    head->item = item;
    return true;
}
