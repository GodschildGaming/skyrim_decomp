// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through bshavok/hkArray.h, bshavok/hkArrayUtil.h and bshavok/hkContainerHeapAllocator.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab6050 Ownerab6050::Functionab6050
// CI hash: 0xab6050 ?Functionab6050@Ownerab6050@@QEAAXXZ
// Adapted bodies: none.
#include "Ownerab6050_ab6050.h"

#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// guess: calls Calleeab60b0, gives the buffer of items back to the allocator if the array owns it,
// and leaves items empty, with no buffer and only the not-owned flag in its capacity.
void Ownerab6050::Functionab6050()
{
    Calleeab60b0();
    items._size = 0;
    if (items._capacityAndFlags >= 0) {
        hkContainerHeapAllocator::getAllocator().BufFree(
            items._data, (items._capacityAndFlags & hkArrayUtil::kCapacityMask) * sizeof(void*));
    }
    items._data = nullptr;
    items._capacityAndFlags = kNotOwnedFlag;
}
