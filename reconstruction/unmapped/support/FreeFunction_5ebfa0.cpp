// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5ebfa0 Function5ebfa0
// Adapted bodies: none
#include "FreeFunction_5ebfa0.h"

// Walks the linked list starting at a_head and stores the first node matching a_item in a_head->target10.
void Function5ebfa0(Node5ebfa0* a_head, void* a_item)
{
    Node5ebfa0* node = a_head;
    if (node != nullptr) {
        while (node->next08 != nullptr || node->item00 != nullptr) {
            if (a_item == node->item00) {
                a_head->target10 = node;
                return;
            }
            node = node->next08;
            if (node == nullptr) {
                return;
            }
        }
    }
}
