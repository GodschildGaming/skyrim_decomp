// Source exposure: mixed (community declarations; CrashLogger PDB names and sibling source f3_decomp, through the included header; the pinned image listing).
// Code origin: from the pinned image listing; the walk and the stand-ins come from NiAVObject_6b8cb0.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x106b870 TraverseScenegraphObjects<ResetCollisionVisitor>
// CI hash: 0x106b870 ??$TraverseScenegraphObjects@UResetCollisionVisitor@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUResetCollisionVisitor@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: TraverseScenegraphObjects, the template in gamebryo/nimain/NiAVObject_6b8cb0.h, which names its sources
#include "NiAVObject_106b870.h"

// Flags the collision objects in a subtree for a reset.
template BSVisitControl TraverseScenegraphObjects<ResetCollisionVisitor>(NiAVObject* a_object, ResetCollisionVisitor& a_visitor);
