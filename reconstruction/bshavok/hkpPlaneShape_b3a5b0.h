// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPlaneShape, hkpRayHitCollector: EXE_RTTI STANDIN; only what these functions need is declared
// hkpRayHitCollector::AddRayHit, hkpRayHitCollector::earlyOutHitFraction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RayCastInput, normal, hitFraction, extraInfo, unk18, unk1C, shapeKeys, shapeKeyIndex, SetRotatedDirection, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, CastRay, CastRayWithCollector: GUESS(low); offsets and sizes are from the listing
// RayCastOutput: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpPlaneShape (hkpHeightFieldShape)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct RayCastInput;

struct RayCastOutput
{
    // Nothing hit yet; only nearer hits count.
    explicit RayCastOutput(float a_hitFraction)
    {
        extraInfo = -1;
        unk18 = -1;
        shapeKeyIndex = 0;
        shapeKeys[0] = 0xFFFFFFFF;
        hitFraction = a_hitFraction;
    }

    hkVector4     normal;         // 00
    float         hitFraction;    // 10
    std::int32_t  extraInfo;      // 14
    std::int32_t  unk18;          // 18
    std::uint8_t  unk1C[0x4];     // 1C
    std::uint32_t shapeKeys[8];   // 20
    std::int32_t  shapeKeyIndex;  // 40
};

class hkpRayHitCollector
{
public:
    virtual void AddRayHit(const hkpCdBody& a_cdBody, const RayCastOutput& a_hit) = 0;

    float earlyOutHitFraction;  // 08
};

void SetRotatedDirection(hkVector4& a_out, const void* a_transform, const hkVector4& a_direction);  // callee at 0xaa7140

class hkpPlaneShape : public hkpShape
{
public:
    virtual void   Unk01();
    virtual void   Unk02();
    virtual void   Unk03();
    virtual void   Unk04();
    virtual void   Unk05();
    virtual void   Unk06();
    virtual void   Unk07();
    virtual hkBool CastRay(const RayCastInput& a_input, RayCastOutput& a_output) const;
    virtual void   CastRayWithCollector(const RayCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const;
};
