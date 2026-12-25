// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab6960 hkArrayStreamWriter::CalcContentStatistics
// CI hash: 0xab6960 ?CalcContentStatistics@hkArrayStreamWriter@@UEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
// Adapted bodies: none.
#include "hkArrayStreamWriter_ab6960.h"

// Reports the buffer it writes to; memory that is not its own is only counted on demand.
void hkArrayStreamWriter::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const
{
    const hkArray<char>* target = array;
    if (target) {
        if (target->_capacityAndFlags >= 0 || a_collector->countBorrowed) {
            const std::int32_t allocated = GetAllocatedSize(target->_data, target->_capacityAndFlags & 0x3FFFFFFF);
            a_collector->AddChunk(3, g_elementsName, target->_data, target->_size, allocated);
        }
    }
}
