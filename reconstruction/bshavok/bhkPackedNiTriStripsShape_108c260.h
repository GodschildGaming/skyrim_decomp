// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkPackedNiTriStripsShape: EXE_RTTI
// bhkPackedNiTriStripsShapeCinfo: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// hkPackedNiTriStripsShape::removeReference: SYMBOLS(tesv-2013-map); a function of hkReferencedObject
#pragma once

#include "bhkCapsuleShape_1088490.h"
#include "bhkShapeCinfo.h"

// A partial view; bhkPackedNiTriStripsShape::Unk_2F, which creates this record, is not reconstructed here.
struct bhkPackedNiTriStripsShapeCinfo : bhkShapeCinfo
{
    std::uint32_t unk04;       // 04
    void*         unk08;       // 08
    std::uint32_t unk10;       // 10
    alignas(16) hkVector4 unk20;  // 20
};
static_assert(sizeof(bhkPackedNiTriStripsShapeCinfo) == 0x30, "bhkPackedNiTriStripsShapeCinfo size");

// The game's own Havok shape over packed triangle strips.
class hkPackedNiTriStripsShape : public hkpShapeCollection
{
public:
    explicit hkPackedNiTriStripsShape(const bhkPackedNiTriStripsShapeCinfo* a_info);  // callee at 0x1086410

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }
    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07
    void removeReference();  // callee at 0xaa2770

    std::uint8_t unk28[0x98];  // 28
};
static_assert(sizeof(hkPackedNiTriStripsShape) == 0xC0, "the allocation size the wrapper requests");
