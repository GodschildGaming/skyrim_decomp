// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x258ac0 Function258ac0
#include "FreeFunction_258ac0.h"

// Moves the matching item one position closer to the head of the singly linked list.
void Function258ac0(List258ac0* a_list, void* a_item)
{
    Node258ac0* head = a_list ? &a_list->head : nullptr;
    if (a_item == nullptr) {
        return;
    }
    // NOTE: original reads count and walks head without checking a_list for null.
    if (a_list->count < 2) {
        return;
    }
    Node258ac0* scan = &a_list->head;
    while (scan != nullptr) {
        if (scan->item == a_item) {
            break;
        }
        scan = scan->next;
    }
    if (scan == nullptr) {
        return;
    }
    if (head->item == a_item) {
        return;
    }
    Node258ac0* prevPrev = nullptr;
    Node258ac0* prev = nullptr;
    Node258ac0* cur = head;
    void* curItem = nullptr;
    do {
        prevPrev = prev;
        prev = cur;
        cur = cur->next;
        curItem = cur->item;
    } while (curItem != a_item);

    if (prevPrev != nullptr) {
        prevPrev->next = cur;
        prev->next = cur->next;
        cur->next = prev;
    } else if (prev != nullptr) {
        void* prevItem = prev->item;
        if (curItem != nullptr) {
            prev->item = curItem;
        }
        if (prevItem != nullptr) {
            cur->item = prevItem;
        }
    }
}
