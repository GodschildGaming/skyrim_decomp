// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkNiTriStripsShape: EXE_RTTI
// bhkNiTriStripsShapeCinfo: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// hkNiTriStripsShape::removeReference: SYMBOLS(tesv-2013-map); a function of hkReferencedObject
#pragma once

#include "bhkCapsuleShape_1088490.h"
#include "bhkShapeCinfo.h"

// A partial view; bhkNiTriStripsShape::Unk_2F, which creates this record, is not reconstructed here.
struct bhkNiTriStripsShapeCinfo : bhkShapeCinfo
{
    std::uint32_t unk04;        // 04
    std::uint8_t  unk08[0x28];  // 08
    CinfoVector   unk30;        // 30
};
static_assert(sizeof(bhkNiTriStripsShapeCinfo) == 0x40, "bhkNiTriStripsShapeCinfo size");

// The game's own Havok shape over triangle strips.
class hkNiTriStripsShape : public hkpShapeCollection
{
public:
    explicit hkNiTriStripsShape(const bhkNiTriStripsShapeCinfo* a_info);  // callee at 0x1083d50

    // The shape's storage comes from the game's own memory manager, aligned for its vectors.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0x10, true); }
    static void operator delete(void* a_ptr);  // callee at 0x108baf0, compared as Function108baf0; frees through the same manager

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07
    void removeReference();  // callee at 0xaa2770

    std::uint8_t unk28[0xA8];  // 28
};
static_assert(sizeof(hkNiTriStripsShape) == 0xD0, "the allocation size the wrapper requests");
