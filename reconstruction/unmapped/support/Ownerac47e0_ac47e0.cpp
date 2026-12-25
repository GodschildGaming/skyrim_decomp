// Source exposure: mixed (the pinned image listing; unmapped/support/Objac4ba0.h; CommonLibSSE-NG declarations through bshavok/hkContainerHeapAllocator.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xac47e0 Ownerac47e0::Ownerac47e0
// CI hash: 0xac47e0 ??0Ownerac47e0@@QEAA@H@Z
// Adapted bodies: none.
#include "Ownerac47e0_ac47e0.h"

#include "../../bshavok/hkContainerHeapAllocator.h"

// guess: makes an empty table whose slot count is the first of 4, 8, 16 and further doublings that
// is at least 3 times a_numElements.
Ownerac47e0::Ownerac47e0(std::int32_t a_numElements)
{
    const std::int32_t needed = a_numElements * kSlotsPerElement;
    count = 0;
    std::int32_t capacity = kMinCapacity;
    while (capacity < needed) {
        capacity *= 2;
    }
    entries = static_cast<Entryac4ba0*>(
        hkContainerHeapAllocator::getAllocator().BlockAlloc(capacity * sizeof(Entryac4ba0)));
    mask = capacity - 1;
    Clear();
}
