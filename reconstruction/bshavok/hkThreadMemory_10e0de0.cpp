// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkThreadMemory_1a8ad68.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e0de0 hkThreadMemory::BlockAlloc
// CI hash: 0x10e0de0 ?BlockAlloc@hkThreadMemory@@UEAAPEAXH@Z
// Adapted bodies: none.
#include "hkThreadMemory_10e0de0.h"

// Small blocks come from the free list of their size, big ones from the shared memory.
void* hkThreadMemory::BlockAlloc(std::int32_t a_numBytes)
{
    if (a_numBytes <= 0x2000) {
        const std::int32_t row = GetRow(a_numBytes);
        FreeList&          list = freeLists[row];
        FreeElement*       element = list.head;
        if (element) {
            list.numElements--;
            list.head = element->next;
            return element;
        }
        return RefillAndAlloc(row);
    }
    return memory->BlockAlloc(a_numBytes);
}
