// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkThreadMemory_1a8ad68.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e0e60 hkThreadMemory::BlockFree
// CI hash: 0x10e0e60 ?BlockFree@hkThreadMemory@@UEAAXPEAXH@Z
// Adapted bodies: none.
#include "hkThreadMemory_10e0e60.h"

// Small blocks go back to the free list of their size until it is full.
void hkThreadMemory::BlockFree(void* a_block, std::int32_t a_numBytes)
{
    if (a_block) {
        if (a_numBytes <= 0x2000) {
            const std::int32_t row = GetRow(a_numBytes);
            if (freeLists[row].numElements >= maxNumElements) {
                FlushAndFree(row, a_block);
                return;
            }
            FreeList& list = freeLists[row];
            auto*     element = static_cast<FreeElement*>(a_block);
            ++list.numElements;
            element->next = list.head;
            list.head = element;
        } else {
            memory->BlockFree(a_block, a_numBytes);
        }
    }
}
