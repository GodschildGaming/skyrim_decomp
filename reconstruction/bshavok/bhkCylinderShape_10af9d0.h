// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCylinderShape, hkpCylinderShape: EXE_RTTI
// bhkCylinderShapeCinfo: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// hkpCylinderShape::GetUnk28: GUESS(low)
#pragma once

#include "bhkCapsuleShape_1088490.h"
#include "bhkShapeCinfo.h"

struct bhkCylinderShapeCinfo : bhkConvexShapeCinfo
{
    bhkCylinderShapeCinfo() : unk30(0.0f) { unk20.Set(1.0f, 0.0f, 0.0f, 0.0f); }

    // Storage the caller has already taken from a heap. The image tests it for null before this record is built, which
    // the standard placement form does not do; other settings records lack the test and have no operator of their own.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }

    alignas(16) CinfoVector unk10;  // 10
    CinfoVector unk20;              // 20
    float       unk30;              // 30
};
static_assert(sizeof(bhkCylinderShapeCinfo) == 0x40, "the allocation size the wrapper requests");

class hkpCylinderShape : public hkpConvexShape
{
public:
    hkpCylinderShape(const hkVector4& a_unk30, const hkVector4& a_unk40, float a_unk28, float a_convexRadius);  // callee at 0xb42980

    float GetUnk28() const;  // callee at 0xb42a40, compared as Ownerb42a40::Functionb42a40

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07

    hkVector4 unk30;     // 30
    hkVector4 unk40;     // 40
    hkVector4 unk50[2];  // 50
};
static_assert(sizeof(hkpCylinderShape) == 0x70, "the allocation size the wrapper requests");
