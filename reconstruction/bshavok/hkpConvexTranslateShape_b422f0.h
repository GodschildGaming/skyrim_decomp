// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpConvexShape_b419f0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConvexTranslateShape: EXE_RTTI STANDIN; only what these functions need is declared
// GetAabb, unk28, child, unk38, translation, Move: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpConvexTranslateShape (hkpConvexTransformShapeBase)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpConvexShape_b419f0.h"

class hkpConvexTranslateShape : public hkpConvexShape
{
public:
    void GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_aabbOut) const override;

    std::uint8_t          unk28[0x8];   // 28
    const hkpConvexShape* child;        // 30
    std::uint8_t          unk38[0x8];   // 38
    hkVector4             translation;  // 40
};

// Adds an offset.
inline void Move(hkVector4& a_point, const hkVector4& a_offset)
{
    a_point.quad = _mm_add_ps(a_point.quad, a_offset.quad);  // adds all lanes at once
}
