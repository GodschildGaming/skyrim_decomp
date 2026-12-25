// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/bhkRigidBody.h, CommonLibSSE-NG declarations, 2013 map names, CrashLogger PDB names, sibling symbol-file names and sibling hints; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the clone follows bshavok/bhkCapsuleShape_1088490.cpp, whose header gives the shape bases.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x10b29e0 and its helper CloneShape (reconstruction/bshavok/bhkCapsuleShape_1088490.cpp).
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// bhkListShape: EXE_RTTI
// CreateClone, RegisterStreamables, unk28: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// objectCount: GUESS(low)
#pragma once

#include <cstddef>

#include "bshavok/bhkCapsuleShape_1088490.h"

// The wrapper of a shape made of a list of child shapes.
class bhkListShape : public bhkShapeCollection
{
public:
    bhkListShape() : unk28(false) { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x10b4b00
    bool      RegisterStreamables(NiStream& a_stream) override;   // 1A, callee at 0x10b4730, declared only

    static std::uint32_t objectCount;

    bool unk28;  // 28
};
static_assert(offsetof(bhkListShape, unk28) == 0x28, "bhkListShape::unk28 offset");
static_assert(sizeof(bhkListShape) == 0x30, "bhkListShape size");
