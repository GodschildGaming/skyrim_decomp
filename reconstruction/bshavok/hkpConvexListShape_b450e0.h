// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names; a location in the FNV sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpShape, hkpSphereRepShape, hkpConvexShape, hkpShapeContainer, hkpConvexListShape: EXE_RTTI
// unk10, unk18, unk20, Functionb45aa0, Functionb45210, unk30, unk34, unk68: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkpShape : public hkReferencedObject
{
public:
    hkpShape(std::uint32_t a_type) :
        unk10(nullptr),
        unk18(a_type)
    {}
    ~hkpShape() override;

    void*         unk10;  // 10
    std::uint32_t unk18;  // 18
};

class hkpSphereRepShape : public hkpShape
{
public:
    hkpSphereRepShape(std::uint32_t a_type) :
        hkpShape(a_type)
    {}
    ~hkpSphereRepShape() override;
};

class hkpConvexShape : public hkpSphereRepShape
{
public:
    hkpConvexShape(std::uint32_t a_type, float a_radius) :
        hkpSphereRepShape(a_type),
        unk20(a_radius)
    {}
    ~hkpConvexShape() override;

    float unk20;  // 20
};

class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer();
};

class hkpConvexListShape : public hkpConvexShape, public hkpShapeContainer
{
public:
    hkpConvexListShape(void* a_arg1, std::int32_t a_arg2);
    ~hkpConvexListShape() override;

    void Functionb45aa0(void* a_arg1, std::int32_t a_arg2);

    void Functionb45210(bool a_arg1);

    float          unk30;  // 30
    std::uint8_t   unk34[0x34];  // 34
    hkArray<void*> unk68;  // 68
};
