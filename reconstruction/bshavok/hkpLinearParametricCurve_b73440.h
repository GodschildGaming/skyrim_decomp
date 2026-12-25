// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpLinearParametricCurve: EXE_RTTI STANDIN; only what these functions need is declared
// SetTransformedPosition, TransformPoints, unk10, points: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpLinearParametricCurve (hkpParametricCurve)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

void SetTransformedPosition(hkVector4& a_out, const hkTransform& a_transform, const hkVector4& a_point);  // callee at 0xaa71c0

class hkpLinearParametricCurve : public hkReferencedObject
{
public:
    virtual void TransformPoints(const hkTransform& a_transform);

    std::uint8_t       unk10[0x20];  // 10
    hkArray<hkVector4> points;       // 30
};
