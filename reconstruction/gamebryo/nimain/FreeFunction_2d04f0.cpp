// Source exposure: mixed (community headers; CrashLogger PDB names through the included shared headers; the pinned image listing and its run-time type information).
// Code origin: the walk is adapted: TraverseScenegraphGeometries of reconstruction/gamebryo/nimain/FreeFunction_4b48f0.h, which adapts TraverseScenegraphObjects of reconstruction/gamebryo/nimain/BSFadeNode_fdf350.h; the rest is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2d04f0 TraverseScenegraphGeometries<SetRootOnWaterVisitor>
// CI hash: 0x2d04f0 ??$TraverseScenegraphGeometries@USetRootOnWaterVisitor@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUSetRootOnWaterVisitor@@@Z
// Adapted bodies: TraverseScenegraphGeometries of reconstruction/gamebryo/nimain/FreeFunction_4b48f0.h, which adapts TraverseScenegraphObjects of reconstruction/gamebryo/nimain/BSFadeNode_fdf350.h
#include "FreeFunction_2d04f0.h"

// Instantiates the geometry walk with the visitor that stores the root at the first water geometry.
template BSVisitControl TraverseScenegraphGeometries<SetRootOnWaterVisitor>(NiAVObject* object, SetRootOnWaterVisitor& visitor);
