// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/bhkRigidBody.h, CommonLibSSE-NG declarations, 2013 map names, CrashLogger PDB names, sibling symbol-file names and sibling hints; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the shape bases come from bshavok/bhkCapsuleShape_1088490.h, the scope follows its twin 0x6a6ea0 (skyrim_shared/actors/Actor_6a6ea0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the allocation scope, from its twin 0x6a6ea0 (reconstruction/skyrim_shared/actors/Actor_6a6ea0.cpp).
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// BhkMoppBvTreeShape_10b31c0: EXE_RTTI STANDIN; the class in the image is bhkMoppBvTreeShape
// bhkSerializable::Unk_31: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MoppTreeCinfo10b31c0, HavokRef10b31c0, RemoveReference_aa2770, unk00, code: GUESS(low) STANDIN; "Cinfo" as in bshavok/bhkRigidBody.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkCapsuleShape_1088490.h"

// A Havok object that the settings hold a reference on.
class HavokRef10b31c0
{
public:
    void RemoveReference_aa2770();
};

// The settings of a tree wrapper.
struct MoppTreeCinfo10b31c0 : bhkCinfo
{
    std::uint64_t    unk00[2];  // 00
    HavokRef10b31c0* code;      // 10, guess: the tree's program
};
static_assert(offsetof(MoppTreeCinfo10b31c0, code) == 0x10, "MoppTreeCinfo10b31c0::code offset");

// The merged bhkMoppBvTreeShape has no override in this slot; this view of the same class adds it.
class BhkMoppBvTreeShape_10b31c0 : public bhkBvTreeShape
{
public:
    void Unk_31(bhkCinfo* a_cinfo) override;  // 31, compared: 0x10b31c0
};
