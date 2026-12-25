// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpLinearParametricCurve: EXE_RTTI STANDIN; only what these functions need is declared
// FloorToInt, GetLengthFromStart, unk10, points, distance: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpLinearParametricCurve (hkpParametricCurve)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

std::int32_t FloorToInt(float a_value);  // callee at 0xaabd30

class hkpLinearParametricCurve : public hkReferencedObject
{
public:
    virtual float GetLengthFromStart(float a_t) const;

    std::uint8_t       unk10[0x20];  // 10
    hkArray<hkVector4> points;       // 30
    hkArray<float>     distance;     // 40
};
