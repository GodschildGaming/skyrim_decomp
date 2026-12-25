// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMultiSphereShape: EXE_RTTI STANDIN; only what these functions need is declared
// GetCollisionSpheres, numSpheres, spheres: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpMultiSphereShape (hkpSphereRepShape)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpMultiSphereShape : public hkpShape
{
public:
    virtual const hkVector4* GetCollisionSpheres(hkVector4* a_buffer) const;

    std::int32_t numSpheres;  // 20
    hkVector4    spheres[8];  // 30
};
