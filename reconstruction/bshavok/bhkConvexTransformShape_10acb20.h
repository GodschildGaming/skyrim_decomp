// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; the pinned image listing and its RTTI; sibling sources through the included shared headers).
// Code origin: original, from the pinned image listing and its virtual tables; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConvexTransformShape, bhkConvexShape, bhkSphereRepShape: EXE_RTTI
// bhkConvexTransformShape, bhkConvexShape, bhkSphereRepShape: STANDIN EXE_RTTI; only the slots the stream functions use
// bhkConvexTransformShape::SaveBinary, bhkConvexShape::LoadBinary, bhkConvexShape::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names without their old-build address suffixes
// bhkConvexShape::Unk_2F, bhkConvexTransformShape::Unk_2F: GUESS(low); spelled as CommonLibSSE-NG spells this slot of bhkSerializable
// bhkShape: EXE_RTTI
// bhkShape, bhkShape::LoadBinary, bhkShape::SaveBinary, bhkShape::Unk_2F, bhkShape::materialID, bhkShape::filterInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkShapeCinfo, bhkShapeCinfo::materialID, bhkConvexShapeCinfo, radius: STANDIN GUESS(low); the settings records of the shapes
// bhkConvexTransformShapeCinfo, bhkConvexTransformShapeCinfo::childShape, bhkConvexTransformShapeCinfo::transform: STANDIN GUESS(low); the settings record of this shape
// hkpConvexTransformShape, hkpConvexTransformShape::unk20, hkpConvexTransformShape::child: STANDIN GUESS(low); the Havok shape behind the wrapper, which holds a child shape
// SingleShapeContainer, SingleShapeContainer::childShape: STANDIN GUESS(low); the container part of a Havok shape with one child
// GetShapeWrapper, GetChildWrapper, a_shape, havokShape: GUESS(low)
// SwapEndian: GUESS(low); the overloads for whole vectors and transforms, the others are in bshavok/bhkOrientHingedBodyAction_10c07b0.h
// bhkSerializable, bhkCinfo, hkpShape, hkpShapeContainer, hkTransform, NiStream: from bshavok/bhkRigidBody.h, labelled there
// a_stream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_created, a_value: GUESS(low)
#pragma once

#include "bhkOrientHingedBodyAction_10c07b0.h"

// Reverses the byte order of each of the four floats of a whole vector.
inline void SwapEndian(__m128& a_value)
{
    SwapEndian(a_value.m128_f32[0]);
    SwapEndian(a_value.m128_f32[1]);
    SwapEndian(a_value.m128_f32[2]);
    SwapEndian(a_value.m128_f32[3]);
}

// Reverses the byte order of every float of a transform, the origin first.
inline void SwapEndian(hkTransform& a_value)
{
    SwapEndian(a_value.origin);
    SwapEndian(a_value.basis.x);
    SwapEndian(a_value.basis.y);
    SwapEndian(a_value.basis.z);
}

// What every shape keeps in the file.
struct bhkShapeCinfo : bhkCinfo
{
    std::uint32_t materialID;  // 00
};
static_assert(sizeof(bhkShapeCinfo) == 0x4, "bhkShapeCinfo size");

class bhkShape : public bhkSerializable
{
public:
    void LoadBinary(NiStream& a_stream) override;     // 18, callee at 0x1082cf0
    void SaveBinary(NiStream& a_stream) override;     // 1B, callee at 0x1082d70
    bhkShapeCinfo* Unk_2F(bool& a_created) override;  // 2F

    // The wrapper that owns a Havok shape.
    static const bhkShape* GetShapeWrapper(const hkpShape* a_shape)
    {
        // Havok keeps the owner as an integer; it holds the wrapper's address.
        return reinterpret_cast<const bhkShape*>(a_shape->userData);
    }

    std::uint32_t materialID;  // 20
    std::uint32_t filterInfo;  // 24
};
static_assert(offsetof(bhkShape, materialID) == 0x20, "bhkShape materialID offset");
static_assert(sizeof(bhkShape) == 0x28, "bhkShape size");

struct bhkConvexShapeCinfo : bhkShapeCinfo
{
    float radius;  // 04
};
static_assert(offsetof(bhkConvexShapeCinfo, radius) == 0x04, "bhkConvexShapeCinfo radius offset");

class bhkSphereRepShape : public bhkShape
{
};

class bhkConvexShape : public bhkSphereRepShape
{
public:
    void LoadBinary(NiStream& a_stream) override;           // 18, callee at 0x1083c10
    void SaveBinary(NiStream& a_stream) override;           // 1B, callee at 0x1083c90
    bhkConvexShapeCinfo* Unk_2F(bool& a_created) override;  // 2F
};

// The part of a Havok shape that holds its only child.
class SingleShapeContainer : public hkpShapeContainer
{
public:
    const hkpShape* childShape;  // 08
};
static_assert(sizeof(SingleShapeContainer) == 0x10, "SingleShapeContainer size");

// A convex child shape turned and moved by a constant transform.
class hkpConvexTransformShape : public hkpShape
{
public:
    std::uint64_t        unk20;  // 20
    SingleShapeContainer child;  // 28
};
static_assert(offsetof(hkpConvexTransformShape, child) == 0x28, "hkpConvexTransformShape child offset");

struct bhkConvexTransformShapeCinfo : bhkConvexShapeCinfo
{
    const hkpShape* childShape;  // 08
    hkTransform     transform;   // 10
};
static_assert(offsetof(bhkConvexTransformShapeCinfo, childShape) == 0x08, "bhkConvexTransformShapeCinfo child offset");
static_assert(offsetof(bhkConvexTransformShapeCinfo, transform) == 0x10, "bhkConvexTransformShapeCinfo transform offset");

class bhkConvexTransformShape : public bhkConvexShape
{
public:
    void SaveBinary(NiStream& a_stream) override;                    // 1B, compared: 0x10acb20
    bhkConvexTransformShapeCinfo* Unk_2F(bool& a_created) override;  // 2F

    // The wrapper of the shape being moved, or null.
    const bhkShape* GetChildWrapper() const
    {
        const hkpConvexTransformShape* havokShape = static_cast<const hkpConvexTransformShape*>(referencedObject);
        if (havokShape && havokShape->child.childShape) {
            return GetShapeWrapper(havokShape->child.childShape);
        }
        return nullptr;
    }
};
static_assert(sizeof(bhkConvexTransformShape) == 0x28, "bhkConvexTransformShape size");
