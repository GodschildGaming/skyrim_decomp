// Source exposure: mixed (community headers; CrashLogger PDB names through the included shared headers; the pinned image listing).
// Code origin: the walk adapts TraverseScenegraphObjects of reconstruction/gamebryo/nimain/BSFadeNode_fdf350.h; the rest is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b8be0 TraverseScenegraphObjects<ClearCollisionFlagVisitor>
// CI hash: 0x6b8be0 ??$TraverseScenegraphObjects@UClearCollisionFlagVisitor@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUClearCollisionFlagVisitor@@@Z
// Adapted bodies: TraverseScenegraphObjects of reconstruction/gamebryo/nimain/BSFadeNode_fdf350.h
#include "FreeFunction_6b8be0.h"

// Instantiates the object walk with the visitor that turns the collision flag off.
template BSVisitControl TraverseScenegraphObjects<ClearCollisionFlagVisitor>(NiAVObject* object, ClearCollisionFlagVisitor& visitor);
