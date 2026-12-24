// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpShape, hkpSphereRepShape, hkpConvexShape, hkpConvexVerticesShape: EXE_RTTI
// unk10, unk18, unk20, unk28, unk50, unk60, unk68, unk70, unk78, unk88: GUESS(low); offsets and sizes are from the listing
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

class hkpConvexVerticesShape : public hkpConvexShape
{
public:
    hkpConvexVerticesShape(float a_arg1);
    ~hkpConvexVerticesShape() override;

    std::uint8_t   unk28[0x28];  // 28
    hkArray<void*> unk50;  // 50
    std::uint8_t   unk60[0x8];  // 60
    void*          unk68;  // 68
    void*          unk70;  // 70
    hkArray<void*> unk78;  // 78
    void*          unk88;  // 88
};
