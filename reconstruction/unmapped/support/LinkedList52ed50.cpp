// Source exposure: mixed (the pinned image listing).
// Code origin: adapted from the merged twin gamebryo/nimain/Owner1c68a0.cpp (0x1c68a0), checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x52ed50 LinkedList52ed50::RemoveAll
// CI hash: 0x52ed50 ?RemoveAll@LinkedList52ed50@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x1c68a0 (reconstruction/gamebryo/nimain/Owner1c68a0.cpp)
#include "LinkedList52ed50.h"

// Clears and frees every node, then empties the list.
void LinkedList52ed50::RemoveAll()
{
    Node52ed50* cursor = head;
    while (cursor) {
        Node52ed50* node = cursor;
        cursor = cursor->next;
        node->item = 0;
        delete node;
    }
    count = 0;
    head = nullptr;
    tail = nullptr;
}
