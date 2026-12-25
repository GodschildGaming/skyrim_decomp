// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb37720 hkpBoxShape::CastRayWithCollector
// CI hash: 0xb37720 ?CastRayWithCollector@hkpBoxShape@@UEBAXAEBURayCastInput@@AEBVhkpCdBody@@AEAVhkpRayHitCollector@@@Z
// Adapted bodies: none.
#include "hkpBoxShape_b37720.h"

// Tells the collector about the hit, with the normal in world space.
void hkpBoxShape::CastRayWithCollector(const RayCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const
{
    RayCastOutput hit(a_collector.earlyOutHitFraction);
    hkBool        isHit = CastRay(a_input, hit);
    if (isHit) {
        const hkTransform& transform = *static_cast<const hkTransform*>(a_cdBody.motion);
        hit.normal.quad = transform.RotateDirection(hit.normal.quad);
        a_collector.AddRayHit(a_cdBody, hit);
    }
}
