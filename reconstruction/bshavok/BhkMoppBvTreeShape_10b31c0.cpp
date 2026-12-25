// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/bhkRigidBody.h, CommonLibSSE-NG declarations, 2013 map names, CrashLogger PDB names, sibling symbol-file names and sibling hints; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the shape bases come from bshavok/bhkCapsuleShape_1088490.h, the scope follows its twin 0x6a6ea0 (skyrim_shared/actors/Actor_6a6ea0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10b31c0 BhkMoppBvTreeShape_10b31c0::Unk_31
// CI hash: 0x10b31c0 ?Unk_31@BhkMoppBvTreeShape_10b31c0@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: the allocation scope, from its twin 0x6a6ea0 (reconstruction/skyrim_shared/actors/Actor_6a6ea0.cpp).
#include "BhkMoppBvTreeShape_10b31c0.h"

#include "bscore/AutoMemContext.h"

// Gives back the settings' reference and lets the base class finish, under the tree's allocation context.
void BhkMoppBvTreeShape_10b31c0::Unk_31(bhkCinfo* a_cinfo)
{
    AutoMemContext context(0x39);
    MoppTreeCinfo10b31c0* settings = static_cast<MoppTreeCinfo10b31c0*>(a_cinfo);
    if (settings->code) {
        settings->code->RemoveReference_aa2770();
    }
    bhkSerializable::Unk_31(a_cinfo);
}
