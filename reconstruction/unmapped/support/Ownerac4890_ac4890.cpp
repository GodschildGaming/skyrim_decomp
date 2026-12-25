// Source exposure: mixed (the pinned image listing; unmapped/support/Objac4ba0.h; CommonLibSSE-NG declarations through bshavok/hkContainerHeapAllocator.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xac4890 Ownerac4890::Ownerac4890
// CI hash: 0xac4890 ??0Ownerac4890@@QEAA@XZ
// Adapted bodies: none.
#include "Ownerac4890_ac4890.h"

#include "../../bshavok/hkContainerHeapAllocator.h"

// guess: makes an empty table of 16 slots.
Ownerac4890::Ownerac4890()
{
    entries = static_cast<Entryac4ba0*>(
        hkContainerHeapAllocator::getAllocator().BlockAlloc(kCapacity * sizeof(Entryac4ba0)));
    count = 0;
    mask = kCapacity - 1;
    Clear();
}
