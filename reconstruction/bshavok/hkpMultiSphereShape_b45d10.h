// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMultiSphereShape: EXE_RTTI STANDIN; only what these functions need is declared
// RayCastInput, SphereDistances, values, FindNearestSphere, FillRayOutput, CastRay, numSpheres, unk24, spheres: GUESS(low); offsets and sizes are from the listing
// RayCastOutput: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpMultiSphereShape (hkpSphereRepShape)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct RayCastInput;
struct RayCastOutput;

struct SphereDistances
{
    float values[8];  // 00
};

// The sphere that the ray meets first.
std::int32_t FindNearestSphere(const RayCastInput& a_input, const hkVector4* a_spheres, std::int32_t a_numSpheres, SphereDistances& a_distancesOut,
    SphereDistances& a_normalsOut);  // callee at 0xb45f30
// Writes down the hit on that sphere.
std::int32_t FillRayOutput(const hkVector4* a_spheres, std::int32_t a_numSpheres, const SphereDistances& a_distances, const SphereDistances& a_normals,
    std::int32_t a_index, const RayCastInput& a_input, RayCastOutput& a_output);  // callee at 0xb46150

class hkpMultiSphereShape : public hkpShape
{
public:
    virtual hkBool CastRay(const RayCastInput& a_input, RayCastOutput& a_output) const;

    std::int32_t numSpheres;  // 20
    std::uint8_t unk24[0xC];  // 24
    hkVector4    spheres[8];  // 30
};
