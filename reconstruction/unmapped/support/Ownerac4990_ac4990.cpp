// Source exposure: mixed (the pinned image listing; unmapped/support/Objac4bd0.h; CommonLibSSE-NG declarations through bshavok/hkContainerHeapAllocator.h; the twin unit reconstruction/unmapped/support/Ownerac4890_ac4890.cpp).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xac4890 (unmapped/support/Ownerac4890_ac4890.cpp): source copied, names replaced by placeholders, the table type changed to Objac4bd0.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xac4990 Ownerac4990::Ownerac4990
// CI hash: 0xac4990 ??0Ownerac4990@@QEAA@XZ
// Adapted bodies: the body, from repository unit 0xac4890.
#include "Ownerac4990_ac4990.h"

#include "../../bshavok/hkContainerHeapAllocator.h"

// guess: makes an empty table of 16 slots.
Ownerac4990::Ownerac4990()
{
    entries = static_cast<Entryac4bd0*>(
        hkContainerHeapAllocator::getAllocator().BlockAlloc(kCapacity * sizeof(Entryac4bd0)));
    count = 0;
    mask = kCapacity - 1;
    Clear();
}
