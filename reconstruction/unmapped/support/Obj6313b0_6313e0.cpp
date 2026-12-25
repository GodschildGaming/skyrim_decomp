// Source exposure: mixed (the pinned image listing; community declarations through the included array header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6313e0 Obj6313b0::Clear
// CI hash: 0x6313e0 ?Clear@Obj6313b0@@QEAAXXZ
// Adapted bodies: none in this unit; the included array header names its own.
#include "Obj6313b0_6313e0.h"

// Deletes the array of every used slot and marks all slots free; with no slots, sets the capacity and both free fields to zero.
void Obj6313b0::Clear()
{
    Entry* entry = entries;
    if (entry) {
        std::uint32_t remaining = capacity;
        while (remaining != 0) {
            --remaining;
            if (entry->next) {
                delete entry->array;
                entry->next = nullptr;
            }
            ++entry;
        }
        freeCount = capacity;
        freeIndex = capacity;
    } else {
        capacity = 0;
        freeCount = 0;
        freeIndex = 0;
    }
}
