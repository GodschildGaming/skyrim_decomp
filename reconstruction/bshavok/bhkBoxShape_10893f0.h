// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkBoxShape, hkpBoxShape: EXE_RTTI
// bhkBoxShapeCinfo, bhkBoxShapeCinfo::halfExtents: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// hkpBoxShape::halfExtents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "bhkCapsuleShape_1088490.h"
#include "bhkShapeCinfo.h"

struct bhkBoxShapeCinfo : bhkConvexShapeCinfo
{
    bhkBoxShapeCinfo() { halfExtents.Set(1.0f, 1.0f, 1.0f, 0.0f); }

    // Storage the caller has already taken from a heap. The image tests it for null before this record is built, which
    // the standard placement form does not do; other settings records lack the test and have no operator of their own.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }

    alignas(16) CinfoVector halfExtents;  // 10
};
static_assert(sizeof(bhkBoxShapeCinfo) == 0x20, "the allocation size the wrapper requests");

class hkpBoxShape : public hkpConvexShape
{
public:
    hkpBoxShape(const hkVector4& a_halfExtents, float a_radius);  // callee at 0xb36fe0

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07

    hkVector4 halfExtents;  // 30
};
static_assert(sizeof(hkpBoxShape) == 0x40, "the allocation size the wrapper requests");
