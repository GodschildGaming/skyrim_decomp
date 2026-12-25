// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3464f0 Function3464f0
// Adapted bodies: none.
#include "FreeFunction_3464f0.h"

// Clears the thread-local active owner pointer if it matches a_owner and detaches flagged items in its list.
void Function3464f0(Owner_3464f0* a_owner)
{
    if (g_tlsOwner_3464f0 == a_owner) {
        g_tlsOwner_3464f0 = nullptr;
    }

    ListNode_3464f0* node = &a_owner->list60;
    while (node) {
        if (!node->next08 && !node->item00) {
            break;
        }
        Item_3464f0* item = node->item00;
        if (item && item->flag18 != 0u) {
            item->owner10 = nullptr;
        }
        node = node->next08;
    }
}
