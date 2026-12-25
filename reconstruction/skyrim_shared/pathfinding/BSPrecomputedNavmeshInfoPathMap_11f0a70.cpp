// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the loop over the table follows the merged reconstruction/gamebryo/nimain/BSCullingProcess_fee8a0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11f0a70 BSPrecomputedNavmeshInfoPathMap::Function11f0a70
// CI hash: 0x11f0a70 ?Function11f0a70@BSPrecomputedNavmeshInfoPathMap@@QEAAXXZ
// Adapted bodies: BSPrecomputedNavmeshInfoPathMap::Function11f0a70, the loop over the table, from the merged unit reconstruction/gamebryo/nimain/BSCullingProcess_fee8a0.cpp.
#include "BSPrecomputedNavmeshInfoPathMap_11f0a70.h"

// Empties the array of paths, presumably freeing its storage, then clears every used slot of the lookup table and marks all slots free.
void BSPrecomputedNavmeshInfoPathMap::Function11f0a70()
{
    Function11f1980(true);

    InfoToIndexEntry* entry = infoToIndexMap.slots;
    if (entry) {
        std::uint32_t remaining = infoToIndexMap.slotCount;
        while (remaining != 0) {
            --remaining;
            if (entry->next != nullptr) {
                Function11f1fd0(entry, &entry->pathIndex);
                entry->next = nullptr;
            }
            ++entry;
        }
    } else {
        infoToIndexMap.slotCount = 0;
    }
    infoToIndexMap.freeSlots = infoToIndexMap.slotCount;
    infoToIndexMap.lastFreeSlot = infoToIndexMap.slotCount;
}
