// Source exposure: mixed (the pinned image listing; hkArray, hkArrayUtil and hkContainerHeapAllocator through their included bshavok headers, which draw on CommonLibSSE-NG declarations, CrashLogger PDB names and the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkArrayUtil::kCapacityMask, hkContainerHeapAllocator::getAllocator, hkMemoryAllocator::BufFree: from bshavok/hkArrayUtil.h, bshavok/hkContainerHeapAllocator.h and bshavok/hkMemoryAllocator_aaa830.h, labelled there (included by the .cpp)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xbfadb0 Ownerbfadb0::ClearAndFree
// CI hash: 0xbfadb0 ?ClearAndFree@Ownerbfadb0@@QEAAXXZ
// Adapted bodies: none.
#include "Ownerbfadb0_bfadb0.h"

#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkContainerHeapAllocator.h"

// Empties the array: sets the size to zero, returns the storage to the container allocator when the array owns it,
// then leaves no storage and the not-owned flag set.
void Ownerbfadb0::ClearAndFree()
{
    items._size = 0;
    if (items._capacityAndFlags >= 0) {
        const std::int32_t capacity = items._capacityAndFlags & hkArrayUtil::kCapacityMask;
        hkContainerHeapAllocator::getAllocator().BufFree(items._data, capacity * static_cast<std::int32_t>(sizeof(std::uint16_t)));
    }
    items._data = nullptr;
    items._capacityAndFlags = kNotOwned;
}
