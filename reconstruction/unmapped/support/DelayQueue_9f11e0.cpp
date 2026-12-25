// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: DelayQueue_9f11e0::DoTryPop.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9f11e0 DelayQueue_9f11e0::DoTryPop
// CI hash: 0x9f11e0 ?DoTryPop@DelayQueue_9f11e0@@UEAA_NAEAUDelayPointer_9f11e0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141380000_1_o2.cpp:503
// Adapted bodies: DelayQueue_9f11e0::DoTryPop.
#include "DelayQueue_9f11e0.h"

// Hands out the first item and gives its entry back to the free list; false when the queue is empty.
bool DelayQueue_9f11e0::DoTryPop(DelayPointer_9f11e0& a_item)
{
    DelayNode_9f11e0* const node = head;
    if (node) {
        a_item = node->item;
        head = node->next;
        DelayFreeList_9f11e0* const list = freeList;
        node->item.~DelayPointer_9f11e0();
        list->Release(node);
        return true;
    }
    return false;
}
