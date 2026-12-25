// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations, CrashLogger PDB names and sibling symbol-file names through reconstruction/bshavok/bhkRigidBody.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkShape, bhkSphereRepShape, bhkConvexShape, bhkBoxShape: EXE_RTTI STANDIN; partial views
// bhkBoxShapeCinfo, objectCount, unk20, BuildShapeWrapper, a_wrapper, a_cinfo, unk00, radius, unk08, halfExtents, a_halfExtents, gDefaultConvexRadius, StoreLanes, a_out, a_vector: GUESS(low)
// bhkBoxShape::bhkBoxShape: EXE_RTTI; the run-time type information names the class
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bshavok/bhkRigidBody.h"

// The radius a new convex shape gets.
extern float gDefaultConvexRadius;

// The values a box shape is built from.
struct bhkBoxShapeCinfo : bhkCinfo
{
    // Leaves the half extents unset.
    bhkBoxShapeCinfo() : unk00(0), radius(gDefaultConvexRadius) {}

    std::uint32_t unk00;           // 00
    float         radius;          // 04
    std::uint8_t  unk08[0x8];      // 08
    hkVector4     halfExtents;     // 10
};

// The base of the shape wrappers.
class bhkShape : public bhkSerializable
{
public:
    // Counts the new shape.
    bhkShape() : unk20(0) { ++objectCount; }

    static std::uint32_t objectCount;

    std::uint32_t unk20;  // 20
};

// Builds the Havok object of a wrapper from the values.
inline void BuildShapeWrapper(bhkSerializable* a_wrapper, bhkCinfo& a_cinfo)
{
    a_wrapper->Unk_2E(&a_cinfo);
}

// A shape that can be described by spheres.
class bhkSphereRepShape : public bhkShape
{
public:
    // Counts the new shape.
    bhkSphereRepShape() { ++objectCount; }

    static std::uint32_t objectCount;
};

// A convex shape.
class bhkConvexShape : public bhkSphereRepShape
{
public:
    // Counts the new shape.
    bhkConvexShape() { ++objectCount; }

    static std::uint32_t objectCount;
};

// A box.
class bhkBoxShape : public bhkConvexShape
{
public:
    // Builds a box with the four given half extents.
    explicit bhkBoxShape(const float (&a_halfExtents)[4]);

    static std::uint32_t objectCount;
};
