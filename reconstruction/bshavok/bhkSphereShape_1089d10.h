// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkSphereShape, hkpSphereShape: EXE_RTTI
// bhkSphereShapeCinfo: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
#pragma once

#include "bhkCapsuleShape_1088490.h"
#include "bhkShapeCinfo.h"

// The sphere has no settings of its own beyond the convex radius; the wrapper's Unk_2F, which creates them, is not reconstructed here.
struct bhkSphereShapeCinfo : bhkConvexShapeCinfo
{
};

class hkpSphereShape : public hkpConvexShape
{
public:
    explicit hkpSphereShape(float a_radius);  // callee at 0xb3a8f0

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07

    std::uint32_t unk28[4];  // 28
};
static_assert(sizeof(hkpSphereShape) == 0x38, "the allocation size the wrapper requests");
