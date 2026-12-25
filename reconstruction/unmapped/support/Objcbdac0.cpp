// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcbdac0 Objcbdac0::AddEntry
// CI hash: 0xcbdac0 ?AddEntry@Objcbdac0@@QEAAXPEAXH@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
#include "Objcbdac0.h"

// Adds an object and its number to the list.
void Objcbdac0::AddEntry(void* a_object, std::int32_t a_value)
{
    hkArray<Entry>& list = entries;
    if (list._size == (list._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(g_containerAllocator20bce00, &list, sizeof(Entry));
    }
    Entry& entry = list._data[list._size++];
    entry.object = a_object;
    entry.value = a_value;
}
