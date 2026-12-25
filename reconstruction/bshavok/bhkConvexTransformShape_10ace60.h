// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConvexTransformShape, hkpConvexTransformShape: EXE_RTTI
// bhkConvexTransformShapeCinfo, bhkConvexTransformShapeCinfo::childShape, bhkConvexTransformShapeCinfo::transform: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
#pragma once

#include "bhkCapsuleShape_1088490.h"
#include "hkpSingleShapeContainer.h"

struct bhkConvexTransformShapeCinfo : bhkConvexShapeCinfo
{
    bhkConvexTransformShapeCinfo() : childShape(nullptr) { SetIdentity(transform); }

    // Storage the caller has already taken from a heap. The image tests it for null before this record is built, which
    // the standard placement form does not do; other settings records lack the test and have no operator of their own.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }

    const hkpConvexShape*   childShape;  // 08
    alignas(16) hkTransform transform;   // 10
};
static_assert(sizeof(bhkConvexTransformShapeCinfo) == 0x50, "the allocation size the wrapper requests");

class hkpConvexTransformShape : public hkpConvexTransformShapeBase
{
public:
    hkpConvexTransformShape(const hkpConvexShape* a_childShape, const hkTransform& a_transform, std::int32_t a_argument);  // callee at 0xb41880

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07

    hkTransform unk40;  // 40
};
static_assert(sizeof(hkpConvexTransformShape) == 0x80, "the allocation size the wrapper requests");
