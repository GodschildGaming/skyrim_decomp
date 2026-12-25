// 0x2547c0 Function2547c0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_2547c0.h"

// Obtains storage from the global memory manager for new-expressions in this unit.
inline void* operator new(std::size_t size) {
    if (g_memState_2547c0 != 2u) {
        InitMem_2547c0(&g_memMgr_2547c0, &g_memState_2547c0);
    }
    return AllocMem_2547c0(&g_memMgr_2547c0, size, 0u, false);
}

// Appends item to the singly-linked list rooted at owner->head08 and increments owner->count1C.
// NOTE: original function does not check owner for null.
void Function2547c0(ListOwner_2547c0* owner, void* item) {
    if (item != nullptr) {
        ListNode_2547c0* tail = &owner->head08;
        while (tail->next08 != nullptr) {
            tail = tail->next08;
        }
        if (tail->item00 != nullptr) {
            tail->next08 = new ListNode_2547c0(item);
        } else {
            tail->item00 = item;
        }
    }
    ++owner->count1C;
}
