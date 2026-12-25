// Source exposure: mixed (the pinned image listing; through bshavok/bhkRigidBody.h, CommonLibSSE-NG declarations, 2013 map names, CrashLogger PDB names, sibling symbol-file names and sibling hints; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the shape bases come from bshavok/bhkCapsuleShape_1088490.h, the statements follow the twin 0x109f970 (leaves/EhContextCreateDerived5.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10a9340 CreateCompressedMeshShape10a9340
// CI hash: 0x10a9340 ?CreateCompressedMeshShape10a9340@@YAPEAVNiObject@@XZ
// Adapted bodies: the compared body, from its twin 0x109f970 (reconstruction/leaves/EhContextCreateDerived5.cpp).
#include "FreeFunction_10a9340.h"

#include "bscore/AutoMemContext.h"

// Makes an empty wrapper under the shape wrappers' allocation context.
NiObject* CreateCompressedMeshShape10a9340()
{
    AutoMemContext context(0x35);
    return new bhkCompressedMeshShape10a9340;
}
