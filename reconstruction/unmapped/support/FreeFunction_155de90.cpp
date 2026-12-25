// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x155de90 Function155de90
// Adapted bodies: none
#include "FreeFunction_155de90.h"

// Removes the head node from the list, decrements the count, and clears tail when empty.
void Function155de90(List155de90* list)
{
    Node155de90* head = list->head08;
    if (head != nullptr)
    {
        --list->count24;
        Node155de90* next = head->next30;
        list->head08 = next;
        if (next == nullptr)
        {
            list->tail10 = nullptr;
        }
    }
}
