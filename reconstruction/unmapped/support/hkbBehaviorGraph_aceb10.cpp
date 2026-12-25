// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the included headers bshavok/hkArray.h, bshavok/hkArrayUtil.h and bshavok/hkContainerHeapAllocator.h, which draw on CommonLibSSE-NG declarations and names of a sibling build's symbol map, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xaceb10 hkbBehaviorGraph_aceb10::Functionaceb10
// CI hash: 0xaceb10 ?Functionaceb10@hkbBehaviorGraph_aceb10@@QEAAXF@Z
// Adapted bodies: none.
#include "hkbBehaviorGraph_aceb10.h"

#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkContainerHeapAllocator.h"

// Puts a_id into uniqueIDPool, growing the pool first when it is full. Ignores a negative id and one below numStaticNodes.
void hkbBehaviorGraph_aceb10::Functionaceb10(std::int16_t a_id)
{
    if (a_id >= 0 && a_id >= numStaticNodes) {
        hkArray<std::int16_t>& pool = uniqueIDPool;
        if (pool._size == (pool._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
            hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &pool, sizeof(std::int16_t));
        }
        pool._data[pool._size++] = a_id;
    }
}
