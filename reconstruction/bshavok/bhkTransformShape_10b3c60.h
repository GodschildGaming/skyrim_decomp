// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkTransformShape, hkpTransformShape: EXE_RTTI
// bhkTransformShapeCinfo, bhkTransformShapeCinfo::childShape, bhkTransformShapeCinfo::transform: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// bhkTransformShape::Unk_2E, bhkTransformShape::Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkTransformShape::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// hkpTransformShape::removeReference: SYMBOLS(tesv-2013-map); a function of hkReferencedObject
#pragma once

#include "hkpSingleShapeContainer.h"

struct bhkTransformShapeCinfo : bhkShapeCinfo
{
    bhkTransformShapeCinfo() : childShape(nullptr) {}

    // Storage the caller has already taken from a heap. The image tests it for null before this record is built, which
    // the standard placement form does not do; other settings records lack the test and have no operator of their own.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }

    const hkpShape*            childShape;  // 08
    alignas(16) CinfoTransform transform;   // 10
};
static_assert(sizeof(bhkTransformShapeCinfo) == 0x50, "the allocation size the wrapper requests");

class bhkTransformShape : public bhkShape
{
public:
    void Unk_2E(bhkCinfo* a_cinfo) override;     // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    void CopyCinfo(bhkTransformShapeCinfo* a_info);
};
static_assert(sizeof(bhkTransformShape) == 0x28, "bhkTransformShape size");

class hkpTransformShape : public hkpShape
{
public:
    hkpTransformShape(const hkpShape* a_childShape, const hkTransform& a_transform);  // callee at 0xb46670

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07

    void removeReference();  // callee at 0xaa2770

    hkpSingleShapeContainer unk20;        // 20
    std::uint8_t            unk30[0x20];  // 30
    hkTransform             unk50;        // 50
};
static_assert(offsetof(hkpTransformShape, unk50) == 0x50, "hkpTransformShape::unk50 offset");
static_assert(sizeof(hkpTransformShape) == 0x90, "the allocation size the wrapper requests");
