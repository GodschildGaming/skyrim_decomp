// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5846e0 Function5846e0
// Adapted bodies: none.
#include "FreeFunction_5846e0.h"

// Unlink the requested node and release its contents before freeing it.
void Function5846e0(Node5846e0* node, Node5846e0** head)
{
    Node5846e0* previous = nullptr;
    for (Node5846e0* current = *head; current; current = current->next) {
        if (current == node) {
            if (current == *head) {
                *head = node->next;
            } else if (previous) {
                previous->next = node->next;
            }
            if (node) {
                ClearSecond5846e0(node->second);
                ClearFirst5846e0(node->first);
                ClearBase5846e0(node);
                FreeNode5846e0(node, sizeof(Node5846e0));
            }
            return;
        }
        previous = current;
    }
}
