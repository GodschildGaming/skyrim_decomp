// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI; community declarations through the included headers; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: the function and the form of its stand-ins follow the merged reconstruction/bshavok/bhkCharacterRigidBody_10df370; the types come from the pinned image listing and its RTTI.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConvexVerticesShape_10ae640: STANDIN EXE_RTTI; the image's name without the suffix, from the virtual table that holds the function
// bhkConvexVerticesShape_10ae640::Unk_2B: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); overrides the bhkSerializable slot of that name, labelled the same way in bshavok/bhkRigidBody.h
// bhkConvexVerticesShapeCinfo_10ae640: STANDIN GUESS(low); the settings record of the shape
// unk00, unk08, unk18, a_free: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkRigidBody_10568d0.h"

// The game's settings for a convex hull: a header and two arrays, presumably of the corners and the face planes.
struct bhkConvexVerticesShapeCinfo_10ae640 : bhkCinfo
{
    ~bhkConvexVerticesShapeCinfo_10ae640();  // callee at 0x10af5e0, frees the arrays

    std::uint32_t      unk00[2];  // 00
    hkArray<hkVector4> unk08;     // 08
    hkArray<hkVector4> unk18;     // 18
};
static_assert(offsetof(bhkConvexVerticesShapeCinfo_10ae640, unk08) == 0x8, "bhkConvexVerticesShapeCinfo_10ae640 unk08 offset");
static_assert(offsetof(bhkConvexVerticesShapeCinfo_10ae640, unk18) == 0x18, "bhkConvexVerticesShapeCinfo_10ae640 unk18 offset");

// The game's bhkConvexVerticesShape. The merged class in bhkCapsuleShape_1088490.h does not declare Unk_2B, so this one
// derives from the bhkSerializable of bhkRigidBody.h; the shape classes between the two are left out.
class bhkConvexVerticesShape_10ae640 : public bhkSerializable
{
public:
    void Unk_2B(bool a_free) override;  // 2B, compared: 0x10ae640
};
