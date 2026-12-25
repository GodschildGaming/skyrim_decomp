// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb3b650 hkpClosestCdPointCollector::AddCdPoint
// CI hash: 0xb3b650 ?AddCdPoint@hkpClosestCdPointCollector@@UEAAXAEBUhkpCdPoint@@@Z
// Adapted bodies: none.
#include "hkpClosestCdPointCollector_b3b650.h"

// Keeps the point with the smallest distance.
void hkpClosestCdPointCollector::AddCdPoint(const hkpCdPoint& a_point)
{
    if (!hit.rootBodyA.rootCollidable || hit.contact.separatingNormal.quad.m128_f32[3] > a_point.contact.separatingNormal.quad.m128_f32[3]) {
        hit.contact = a_point.contact;
        hit.rootBodyA.rootCollidable = a_point.cdBodyA->GetRoot();
        hit.rootBodyA.shapeKey = a_point.cdBodyA->shapeKey;
        hit.rootBodyB.rootCollidable = a_point.cdBodyB->GetRoot();
        hit.rootBodyB.shapeKey = a_point.cdBodyB->shapeKey;
        earlyOutDistance = a_point.contact.separatingNormal.quad.m128_f32[3];
        unweldedNormal = a_point.unweldedNormal;
    }
}
