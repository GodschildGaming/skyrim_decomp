// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, hkClass_b05680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc56750 hkpMeshShape::CalcContentStatistics
// CI hash: 0xc56750 ?CalcContentStatistics@hkpMeshShape@@UEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
// Adapted bodies: none.
#include "hkpMeshShape_c56750.h"

// Reports the parts and then what every collection reports.
void hkpMeshShape::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const
{
    AddArray(a_collector, g_subpartsName, subparts);
    hkpShapeCollection::CalcContentStatistics(a_collector, &g_class3261aa0);
}
