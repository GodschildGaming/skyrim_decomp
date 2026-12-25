// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCapsuleShape, hkpCapsuleShape: EXE_RTTI
// bhkCapsuleShapeCinfo, bhkCapsuleShapeCinfo::vertexA, bhkCapsuleShapeCinfo::vertexB: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// hkpCapsuleShape::vertexA, hkpCapsuleShape::vertexB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "bhkCapsuleShape_1088490.h"
#include "bhkShapeCinfo.h"

struct bhkCapsuleShapeCinfo : bhkConvexShapeCinfo
{
    bhkCapsuleShapeCinfo() : vertexA(0.0f, 0.0f, 0.0f, 0.0f), vertexB(1.0f, 0.0f, 0.0f, 0.0f) {}

    alignas(16) CinfoVector vertexA;  // 10
    CinfoVector vertexB;              // 20
};
static_assert(sizeof(bhkCapsuleShapeCinfo) == 0x30, "the allocation size the wrapper requests");

class hkpCapsuleShape : public hkpConvexShape
{
public:
    hkpCapsuleShape(const hkVector4& a_vertexA, const hkVector4& a_vertexB, float a_radius);  // callee at 0xb3b6e0

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07

    hkVector4 vertexA;  // 30
    hkVector4 vertexB;  // 40
};
static_assert(sizeof(hkpCapsuleShape) == 0x50, "the allocation size the wrapper requests");
