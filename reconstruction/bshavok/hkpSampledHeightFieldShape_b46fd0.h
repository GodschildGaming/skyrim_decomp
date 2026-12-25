// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpRayHitCollector, hkpSampledHeightFieldShape: EXE_RTTI STANDIN; only what these functions need is declared
// SphereCastInput, from, to, unk20, radius, maxExtraPenetration, RayCastInput, CastSphere, Functionb47110, heightSign: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpSampledHeightFieldShape (hkpHeightFieldShape)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct SphereCastInput
{
    hkVector4 from;                 // 00
    hkVector4 to;                   // 10
    hkVector4 unk20;                // 20
    float     radius;               // 30
    float     maxExtraPenetration;  // 34
};

struct RayCastInput
{
    hkVector4 from;   // 00
    hkVector4 to;     // 10
    hkVector4 unk20;  // 20
};

class hkpRayHitCollector;

class hkpSampledHeightFieldShape : public hkpShape
{
public:
    virtual void CastSphere(const SphereCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const;
    void Functionb47110(const RayCastInput& a_input, const hkpCdBody& a_cdBody, bool a_isSphereCast, float a_maxExtraPenetration,
        hkpRayHitCollector& a_collector) const;  // callee at 0xb47110

    std::uint8_t unk20[0x14];  // 20
    float        heightSign;   // 34
};
