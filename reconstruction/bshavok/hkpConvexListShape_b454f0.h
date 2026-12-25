// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpConvexShape_b419f0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConvexListShape: EXE_RTTI STANDIN; only what these functions need is declared
// GetCollisionSpheres, unk28, children: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpConvexListShape (hkpShapeContainer)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpConvexShape_b419f0.h"

class hkpConvexListShape : public hkpConvexShape
{
public:
    const hkVector4* GetCollisionSpheres(hkVector4* a_buffer) const override;

    std::uint8_t                   unk28[0x40];  // 28
    hkArray<const hkpConvexShape*> children;     // 68
};
