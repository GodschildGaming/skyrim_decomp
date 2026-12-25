// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkThreadMemory_1a8ad68.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e1280 hkThreadMemory::GetMemoryStatistics
// CI hash: 0x10e1280 ?GetMemoryStatistics@hkThreadMemory@@UEBAXAEAUMemoryStatistics@@@Z
// Adapted bodies: none.
#include "hkThreadMemory_10e1280.h"

// Only what lies ready in the free lists is known here.
void hkThreadMemory::GetMemoryStatistics(MemoryStatistics& a_statisticsOut) const
{
    a_statisticsOut.allocated = -1;
    a_statisticsOut.inUse = -1;
    a_statisticsOut.peakInUse = -1;
    std::int64_t available = 0;
    for (int i = 0; i < 17; i++) {
        available += freeLists[i].numElements * rowToSize[i];
    }
    a_statisticsOut.totalAvailable = -1;
    a_statisticsOut.largestBlockAvailable = -1;
    a_statisticsOut.available = available;
}
