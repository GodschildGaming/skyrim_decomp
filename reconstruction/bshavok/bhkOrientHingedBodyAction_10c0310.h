// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/bhkRigidBody.h, CommonLibSSE-NG declarations, 2013 map names, CrashLogger PDB names, sibling symbol-file names and sibling hints; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the clone follows bshavok/bhkCapsuleShape_1088490.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x10b29e0 and its helper CloneShape (reconstruction/bshavok/bhkCapsuleShape_1088490.cpp).
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// bhkOrientHingedBodyAction: EXE_RTTI
// bhkUnaryAction10c0310, bhkAction10c0310: EXE_RTTI STANDIN; the classes in the image are bhkUnaryAction and bhkAction
// NiObject::CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyMembers, Unk_32, objectCount: GUESS(low)
#pragma once

#include "bshavok/bhkRigidBody_10568d0.h"

// bhkAction, the wrapper of a Havok action. The merged views of it and of bhkUnaryAction have neither the constructors nor the
// serializable base; these views add them.
class bhkAction10c0310 : public bhkSerializable
{
public:
    bhkAction10c0310() { ++objectCount; }

    void              Unk_2E(bhkCinfo* a_cinfo) override;                              // 2E, the actions' own overrides are left out
    bhkCinfo*         Unk_2F(bool& a_created) override;                                // 2F, the actions' own overrides are left out
    virtual void      Unk_32();                                                       // 32
    virtual void      CopyMembers(bhkAction10c0310* a_clone, NiCloningProcess& a_cloning);  // 33

    static std::uint32_t objectCount;
};

// bhkUnaryAction, the wrapper of an action on one body.
class bhkUnaryAction10c0310 : public bhkAction10c0310
{
public:
    bhkUnaryAction10c0310() { ++objectCount; }

    static std::uint32_t objectCount;
};

class bhkOrientHingedBodyAction : public bhkUnaryAction10c0310
{
public:
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x10c0310
};
static_assert(sizeof(bhkOrientHingedBodyAction) == 0x20, "bhkOrientHingedBodyAction size");
