// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb3a140 hkpAllCdPointCollector::AddCdPoint
// CI hash: 0xb3a140 ?AddCdPoint@hkpAllCdPointCollector@@UEAAXAEBUhkpCdPoint@@@Z
// Adapted bodies: none.
#include "hkpAllCdPointCollector_b3a140.h"

// Keeps every point, with the outermost bodies it belongs to.
void hkpAllCdPointCollector::AddCdPoint(const hkpCdPoint& a_point)
{
    hkpRootCdPoint& hit = hits.ExpandOne(g_containerHeapAllocator);
    hit.contact = a_point.contact;
    hit.rootBodyA.rootCollidable = a_point.cdBodyA->GetRoot();
    hit.rootBodyA.shapeKey = a_point.cdBodyA->shapeKey;
    hit.rootBodyB.rootCollidable = a_point.cdBodyB->GetRoot();
    hit.rootBodyB.shapeKey = a_point.cdBodyB->shapeKey;
}
