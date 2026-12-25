// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce9210 Functionce9210
// Adapted bodies: none
#include "FreeFunction_ce9210.h"

// Unlink a node from the circular doubly linked list and update aggregate counters.
void Functionce9210(ListCe9210* a_list, NodeCe9210* a_node)
{
    NodeCe9210* prev = a_node->prev;
    if (prev == a_node) {
        a_list->head = nullptr;
    } else {
        if (a_node == a_list->head) {
            a_list->head = prev;
        }
        prev->next = a_node->next;
        a_node->next->prev = prev;
    }
    if (a_node == a_list->cursor) {
        a_list->cursor = nullptr;
    }
    const std::uint32_t v1A = a_node->val1A;
    a_list->total10 -= v1A;
    const std::uint32_t v18 = a_node->val18;
    a_list->bytes18 -= 0x2000U;
    a_list->delta14 += v1A - v18;
    a_node->prev = nullptr;
    a_node->next = nullptr;
}
