// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's run-time type information; sibling body; community declarations through the included headers).
// Code origin: adapted from the sibling decompilation's body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexShape, hkpSphereRepShape: EXE_RTTI
// GetMaximumProjection, radius, a_centreOut, Unk_0F, Unk_10: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetSupportingVertex, GetCentre, a_vertexOut, vertex, product, sum, projection: GUESS(low)
// Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D: GUESS(low); slots named by number
// Adapted bodies: hkpConvexShape::GetMaximumProjection, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/convex/hkpconvexshape.cpp:63 (ConvexMaximumProjection)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bhkRigidBody.h"

class hkpSphereRepShape : public hkpShape
{
public:
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
};

// A convex shape: the hull of its vertices, grown by a radius.
class hkpConvexShape : public hkpSphereRepShape
{
public:
    float GetMaximumProjection(const hkVector4& a_direction) const override;                         // 03
    virtual void Unk_0D();                                                                           // 0D
    virtual void GetSupportingVertex(const hkVector4& a_direction, hkVector4& a_vertexOut) const = 0;  // 0E
    virtual void Unk_0F();                                                                           // 0F
    virtual void Unk_10();                                                                           // 10
    virtual void GetCentre(hkVector4& a_centreOut) const;                                            // 11

    float radius;  // 20
};
static_assert(offsetof(hkpConvexShape, radius) == 0x20, "radius offset");
