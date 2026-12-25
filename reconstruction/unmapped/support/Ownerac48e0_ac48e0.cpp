// Source exposure: mixed (the pinned image listing; unmapped/support/Objac4bd0.h; CommonLibSSE-NG declarations through bshavok/hkContainerHeapAllocator.h; the twin unit reconstruction/unmapped/support/Ownerac47e0_ac47e0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xac47e0 (unmapped/support/Ownerac47e0_ac47e0.cpp): source copied, names replaced by placeholders, the table type changed to Objac4bd0.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xac48e0 Ownerac48e0::Ownerac48e0
// CI hash: 0xac48e0 ??0Ownerac48e0@@QEAA@H@Z
// Adapted bodies: the body, from repository unit 0xac47e0.
#include "Ownerac48e0_ac48e0.h"

#include "../../bshavok/hkContainerHeapAllocator.h"

// guess: makes an empty table whose slot count is the first of 4, 8, 16 and further doublings that
// is at least 3 times a_numElements.
Ownerac48e0::Ownerac48e0(std::int32_t a_numElements)
{
    const std::int32_t needed = a_numElements * kSlotsPerElement;
    count = 0;
    std::int32_t capacity = kMinCapacity;
    while (capacity < needed) {
        capacity *= 2;
    }
    entries = static_cast<Entryac4bd0*>(
        hkContainerHeapAllocator::getAllocator().BlockAlloc(capacity * sizeof(Entryac4bd0)));
    mask = capacity - 1;
    Clear();
}
