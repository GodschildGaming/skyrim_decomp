// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7a220 hkpDefaultWorldMemoryWatchDog::FreeHeapMemoryTillRuntimeBlockIsAvailable
// CI hash: 0xb7a220 ?FreeHeapMemoryTillRuntimeBlockIsAvailable@hkpDefaultWorldMemoryWatchDog@@UEAAXPEAUIslandArrays@@@Z
// Adapted bodies: none.
#include "hkpDefaultWorldMemoryWatchDog_b7a220.h"

// Takes less and less important contacts out of every island until the heap can hand out the wanted size.
void hkpDefaultWorldMemoryWatchDog::FreeHeapMemoryTillRuntimeBlockIsAvailable(IslandArrays* a_world)
{
    const std::int32_t numBytes = memoryLimit;
    std::int32_t       limit = 0x7F;
    do {
        std::int32_t largestLeft = 0;
        for (std::int32_t i = a_world->active._size - 1; i >= -a_world->inactive._size; i--) {
            if (i >= a_world->active._size) {
                i = a_world->active._size - 1;
                if (i < -a_world->inactive._size) {
                    return;
                }
            }
            ReduceConstraints(a_world->GetIsland(i), limit, numBytes, largestLeft);
            if (hkMemorySystem::GetInstance().HeapCanAllocTotal(numBytes)) {
                return;
            }
        }
        limit = largestLeft;
    } while (limit > 0);
}
