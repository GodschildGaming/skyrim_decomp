// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/bhkRigidBody.h, CommonLibSSE-NG declarations, 2013 map names, CrashLogger PDB names, sibling symbol-file names and sibling hints; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the clone follows bshavok/bhkCapsuleShape_1088490.cpp, whose header gives the shape bases.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10b4b00 bhkListShape::CreateClone
// CI hash: 0x10b4b00 ?CreateClone@bhkListShape@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: the compared body, from its twin 0x10b29e0 and its helper CloneShape (reconstruction/bshavok/bhkCapsuleShape_1088490.cpp).
#include "bhkListShape_10b4b00.h"

#include "bscore/AutoMemContext.h"

// Makes a wrapper of the same class and lets this one copy its members into it.
NiObject* bhkListShape::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(0x35);
    bhkListShape* clone = new bhkListShape;

    bhkSerializable::CloneCritLock();
    CopyMembers(clone, a_cloning);
    bhkSerializable::CloneCritUnlock();
    return clone;
}
