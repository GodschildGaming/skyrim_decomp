// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, hkClass_b05680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb40890 hkpListShape::CalcContentStatistics
// CI hash: 0xb40890 ?CalcContentStatistics@hkpListShape@@UEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
// Adapted bodies: none.
#include "hkpListShape_b40890.h"

// Reports the list, every shape in it and what every collection reports.
void hkpListShape::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const
{
    AddArray(a_collector, g_childPointersName, childInfo);
    for (int i = 0; i < childInfo._size; i++) {
        a_collector->AddReferencedObject(g_childName, childInfo._data[i].shape, 0);
    }
    hkpShapeCollection::CalcContentStatistics(a_collector, &g_class3261aa0);
}
