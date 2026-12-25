// Source exposure: mixed (the executable's run-time type information; community headers; CrashLogger PDB names through the included BhkNiCollisionObject.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HavokLink: STANDIN EXE_RTTI; the class of the table that the destructor stores, which the image keeps in an unnamed namespace
// HavokLink::~HavokLink: GUESS(low); the deleting form is in the first slot of that table
// LinkedObject2f81a0, LinkedObject2f81a0::Function1047f70, HavokLink::unk10: STANDIN GUESS(low); the merged units call 0x1047f70 on a rigid body, and the class that declares it is not known
// BSExtraData: from skyrim_shared/extradata/BSExtraData.h, labelled there
// bhkWorldObject, NiAVObject, NiPointer: from bshavok/BhkNiCollisionObject.h, labelled there
#pragma once

#include <cstddef>

#include "bshavok/BhkNiCollisionObject.h"
#include "skyrim_shared/extradata/BSExtraData.h"

// The counted Havok wrapper that the link keeps, presumably a rigid body.
class LinkedObject2f81a0 : public bhkWorldObject
{
public:
    void Function1047f70(NiAVObject* a_node, bool a_flag);  // callee at 0x1047f70, a guess: ties the wrapper to a node
};

// Extra data that links a reference to a Havok wrapper.
class HavokLink : public BSExtraData
{
public:
    // Calls 0x1047f70 on the wrapper, which presumably unties it from its node, and lets go of it.
    ~HavokLink() override;  // compared: 0x2f81a0

    NiPointer<LinkedObject2f81a0> unk10;  // 10
};
static_assert(offsetof(HavokLink, unk10) == 0x10, "HavokLink::unk10 offset");
static_assert(sizeof(HavokLink) == 0x18, "the size the deleting destructor frees");
