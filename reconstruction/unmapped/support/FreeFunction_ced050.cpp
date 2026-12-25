// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xced050 Functionced050
// Adapted bodies: none
#include "FreeFunction_ced050.h"

// Appends a_node to the singly linked list tracked by head90 and tail98.
void Functionced050(ListCed050* a_list, NodeCed050* a_node)
{
    if (a_list->tail98 != nullptr) {
        a_node->next08 = a_list->tail98;
        a_list->tail98 = a_node;
        return;
    }
    a_list->head90 = a_node;
    a_list->tail98 = a_node;
}
