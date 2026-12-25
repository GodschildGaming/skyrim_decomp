// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkMultiSphereShape, hkpMultiSphereShape, bhkSphereRepShape: EXE_RTTI
// bhkMultiSphereShapeCinfo, bhkMultiSphereShapeCinfo::spheres: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// bhkMultiSphereShape::Unk_2E, bhkMultiSphereShape::Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkMultiSphereShape::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
#pragma once

#include "bhkShapeCinfo.h"

struct bhkMultiSphereShapeCinfo : bhkShapeCinfo
{
    bhkCinfoArray<hkVector4> spheres;  // 08
};
static_assert(sizeof(bhkMultiSphereShapeCinfo) == 0x18, "the allocation size the wrapper requests");

// The image has bhkSphereRepShape between this class and bhkShape; it is left out here.
class bhkMultiSphereShape : public bhkShape
{
public:
    void Unk_2E(bhkCinfo* a_cinfo) override;     // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    void CopyCinfo(bhkMultiSphereShapeCinfo* a_info);
};
static_assert(sizeof(bhkMultiSphereShape) == 0x28, "bhkMultiSphereShape size");

class hkpMultiSphereShape : public hkpSphereRepShape
{
public:
    hkpMultiSphereShape(const hkVector4* a_spheres, std::int32_t a_numSpheres);  // callee at 0xb45b50

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07

    std::int32_t unk20;     // 20
    hkVector4    unk30[8];  // 30
};
static_assert(sizeof(hkpMultiSphereShape) == 0xB0, "the allocation size the wrapper requests");
