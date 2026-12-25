// Source exposure: mixed (community headers; CrashLogger PDB names through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj671ed0, Obj671ed0::SetMaterialAlphaRecursive, object, alpha: GUESS(low)
// geometry, property, node, child: GUESS(low)
#pragma once

#include "FreeFunction_4b48f0.h"

// An owner of which nothing is known: the walk never reads it, it only hands it on to itself.
class Obj671ed0
{
public:
    // Gives the material of every geometry but line geometry under an object the same alpha.
    void SetMaterialAlphaRecursive(NiAVObject* object, float alpha);
};
