// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConvexVerticesShape, hkpConvexVerticesShape: EXE_RTTI
// bhkConvexVerticesShapeCinfo: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// hkpConvexVerticesShape::Functionc3abd0, hkpConvexVerticesShape::GetUnk78: GUESS(low)
// SpacedVectors, SpacedVectors::vectors, SpacedVectors::count, SpacedVectors::stride: GUESS(low) STANDIN; describes what the wrapper puts in it
#pragma once

#include "bhkCapsuleShape_1088490.h"
#include "bhkShapeCinfo.h"

struct bhkConvexVerticesShapeCinfo : bhkConvexShapeCinfo
{
    bhkCinfoArray<hkVector4> unk08;  // 08
    bhkCinfoArray<hkVector4> unk18;  // 18
};
static_assert(sizeof(bhkConvexVerticesShapeCinfo) == 0x28, "the allocation size the wrapper requests");

// Vectors as Havok's constructor takes them, with their number and the distance from one to the next in bytes.
struct SpacedVectors
{
    const hkVector4* vectors;  // 00
    std::int32_t     count;    // 08
    std::int32_t     stride;   // 0C
};
static_assert(sizeof(SpacedVectors) == 0x10, "SpacedVectors size");

class hkpConvexVerticesShape : public hkpConvexShape
{
public:
    hkpConvexVerticesShape(const SpacedVectors& a_vectors, const hkArray<hkVector4>& a_unk78, float a_radius);  // callee at 0xc3a870

    void Functionc3abd0(hkArray<hkVector4>& a_out) const;  // callee at 0xc3abd0
    const hkArray<hkVector4>& GetUnk78() const;           // callee at 0xc3ac90, compared as Unkc3ac90::Functionc3ac90

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07

    std::uint8_t unk28[0x68];  // 28
};
static_assert(sizeof(hkpConvexVerticesShape) == 0x90, "the allocation size the wrapper requests");
