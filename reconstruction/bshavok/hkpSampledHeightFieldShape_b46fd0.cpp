// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb46fd0 hkpSampledHeightFieldShape::CastSphere
// CI hash: 0xb46fd0 ?CastSphere@hkpSampledHeightFieldShape@@UEBAXAEBUSphereCastInput@@AEBVhkpCdBody@@AEAVhkpRayHitCollector@@@Z
// Adapted bodies: none.
#include "hkpSampledHeightFieldShape_b46fd0.h"

// A sphere is cast as a ray that is moved by the radius.
void hkpSampledHeightFieldShape::CastSphere(const SphereCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const
{
    RayCastInput ray;
    ray.from = a_input.from;
    ray.to = a_input.to;
    ray.unk20 = a_input.unk20;
    float radius = a_input.radius;
    if (!(0.0f >= heightSign)) {
        radius = -radius;
    }
    ray.from(1) += radius;
    ray.to(1) += radius;
    Functionb47110(ray, a_cdBody, true, a_input.maxExtraPenetration, a_collector);
}
