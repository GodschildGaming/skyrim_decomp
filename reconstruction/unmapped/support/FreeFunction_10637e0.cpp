// Source exposure: mixed (the pinned image listing; through bshavok/hkReferencedObject_aa26b0.h, CommonLibSSE-NG declarations; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the scope follows its twin 0x6cb8b0 (skyrim_shared/actors/Character_6cb8b0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10637e0 ReleaseSharedObject10637e0
// CI hash: 0x10637e0 ?ReleaseSharedObject10637e0@@YAXXZ
// Adapted bodies: the compared body, from its twin 0x6cb8b0 (reconstruction/skyrim_shared/actors/Character_6cb8b0.cpp).
#include "FreeFunction_10637e0.h"

// Gives back the reference on the shared object, under its own allocation context.
void ReleaseSharedObject10637e0()
{
    AutoMemContext context(0x32);
    if (g_sharedObject33376c0) {
        g_sharedObject33376c0->RemoveReference();
    }
}
