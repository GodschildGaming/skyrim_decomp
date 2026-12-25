// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkClass_b05680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb465f0 hkpMultiRayShape::CalcContentStatistics
// CI hash: 0xb465f0 ?CalcContentStatistics@hkpMultiRayShape@@UEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
// Adapted bodies: none.
#include "hkpMultiRayShape_b465f0.h"

// Reports the rays and then what every shape reports.
void hkpMultiRayShape::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const
{
    AddArray(a_collector, g_raysName, rays);
    hkReferencedObject::CalcContentStatistics(a_collector, &g_class32624f0);
}
