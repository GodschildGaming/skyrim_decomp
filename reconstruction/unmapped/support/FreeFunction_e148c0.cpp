// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe148c0 Functione148c0
// Adapted bodies: none
#include "FreeFunction_e148c0.h"

// Unlinks a node from a doubly linked list if present, updating the head and tail pointers.
void Functione148c0(List_e148c0* a_list, Node_e148c0* a_node)
{
    for (Node_e148c0* cur = a_list->head30; cur != nullptr; cur = cur->next08) {
        if (cur == a_node) {
            if (a_node->prev10) {
                a_node->prev10->next08 = a_node->next08;
            } else {
                a_list->head30 = a_node->next08;
            }
            if (a_node->next08) {
                a_node->next08->prev10 = a_node->prev10;
            } else {
                a_list->tail38 = a_node->prev10;
            }
            return;
        }
    }
}
