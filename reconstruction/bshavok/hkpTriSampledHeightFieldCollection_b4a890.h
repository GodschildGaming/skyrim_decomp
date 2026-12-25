// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpTriSampledHeightFieldCollection: EXE_RTTI STANDIN; only what these functions need is declared
// SampledHeightField, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, GetAabb, Functionb4a980, unk20, heightfield, childSize, radius, unk40, triangleExtrusion: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpTriSampledHeightFieldCollection (hkpShapeCollection)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class SampledHeightField : public hkpShape
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_aabbOut) const;
};

class hkpTriSampledHeightFieldCollection : public hkpShape
{
public:
    virtual void              GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_aabbOut) const;
    const SampledHeightField* Functionb4a980() const;

    std::uint8_t              unk20[0x10];        // 20
    const SampledHeightField* heightfield;        // 30
    std::int32_t              childSize;          // 38
    float                     radius;             // 3C
    std::uint8_t              unk40[0x10];        // 40
    hkVector4                 triangleExtrusion;  // 50
};
