// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1cf650 Function1cf650
// Adapted bodies: none.
#include "FreeFunction_1cf650.h"

// Walks next08 to the last node reachable from a_node and stores it in a_dst->next08.
void Function1cf650(Node_1cf650* a_dst, Node_1cf650* a_node)
{
    Node_1cf650* current = a_node;
    for (Node_1cf650* next = current->next08; next != nullptr; next = next->next08) {
        current = next;
    }
    a_dst->next08 = current;
}
