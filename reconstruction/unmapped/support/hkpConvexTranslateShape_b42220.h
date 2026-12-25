// Source exposure: mixed (the pinned image listing and its run-time type information; names from bshavok/bhkRigidBody.h, bshavok/hkVector4.h and bshavok/hkpSphereShape.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkpConvexTranslateShape: EXE_RTTI STANDIN; partial view, the class between it and the convex shape is left out
// hkpConvexShape_b42220: GUESS(low) EXE_RTTI STANDIN; partial view of hkpConvexShape (bshavok/hkpSphereShape.h), which lacks the parameters of slots 03 and 11
// Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, unk20, unk28, innerShape, unk38, displacement, a_centre, a_direction, projection, product, sum, dot: GUESS(low)
// hkpShape, GetMaximumProjection: from bshavok/bhkRigidBody.h, labelled there
// hkVector4, quad: from bshavok/hkVector4.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkRigidBody.h"
#include "bshavok/hkVector4.h"

// A convex shape: what it adds to hkpShape.
class hkpConvexShape_b42220 : public hkpShape
{
public:
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    // guess: writes the centre of the shape to a_centre.
    virtual void Unk_11(hkVector4& a_centre) const;  // 11

    std::uint64_t unk20;  // 20, only keeps the offset
};
static_assert(sizeof(hkpConvexShape_b42220) == 0x28, "hkpConvexShape_b42220 size");

// Another convex shape, moved by a displacement.
class hkpConvexTranslateShape : public hkpConvexShape_b42220
{
public:
    // Returns the inner shape's maximum projection on a_direction plus the dot product of the displacement and a_direction.
    float GetMaximumProjection(const hkVector4& a_direction) const override;  // 03, compared: 0xb42580
    // Has the inner shape write to a_centre, then adds the displacement to that.
    void Unk_11(hkVector4& a_centre) const override;  // 11, compared: 0xb42220

    std::uint64_t          unk28;         // 28, only keeps the offset
    hkpConvexShape_b42220* innerShape;    // 30
    std::uint64_t          unk38;         // 38, only keeps the offset
    hkVector4              displacement;  // 40
};
static_assert(offsetof(hkpConvexTranslateShape, innerShape) == 0x30, "hkpConvexTranslateShape::innerShape offset");
static_assert(offsetof(hkpConvexTranslateShape, displacement) == 0x40, "hkpConvexTranslateShape::displacement offset");
