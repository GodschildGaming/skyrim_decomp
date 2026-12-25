// Source exposure: mixed (community declarations; CrashLogger PDB names and sibling source f3_decomp, through the included merged header; the pinned image listing).
// Code origin: from the pinned image listing; the cast and the visitor follow the merged NiAVObject_766a90.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x24c340 TraverseScenegraphObjects<RefreshCollisionVisitor>
// CI hash: 0x24c340 ??$TraverseScenegraphObjects@URefreshCollisionVisitor@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAURefreshCollisionVisitor@@@Z
// Adapted bodies: CastToCollisionObject and the visitor, after CastToBlendCollisionObject and the visitor of gamebryo/nimain/NiAVObject_766a90.h
#include "NiAVObject_24c340.h"

// Walks a subtree and handles the collision object of every scene object in it.
template BSVisitControl TraverseScenegraphObjects<RefreshCollisionVisitor>(NiAVObject* object, RefreshCollisionVisitor& visitor);
