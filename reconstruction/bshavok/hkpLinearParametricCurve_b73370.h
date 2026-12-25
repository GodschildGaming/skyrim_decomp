// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpLinearParametricCurve: EXE_RTTI STANDIN; only what these functions need is declared
// GetPoints, unk10, points: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpLinearParametricCurve (hkpParametricCurve)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpLinearParametricCurve : public hkReferencedObject
{
public:
    virtual void GetPoints(hkArray<hkVector4>& a_pointsOut) const;

    std::uint8_t       unk10[0x20];  // 10
    hkArray<hkVector4> points;       // 30
};
