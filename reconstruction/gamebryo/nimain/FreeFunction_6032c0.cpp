// Source exposure: mixed (community headers; CrashLogger PDB names through the included shared headers; the pinned image listing; sibling game-code names and body through the included array header).
// Code origin: the append is adapted from a sibling through reconstruction/bscore/BSTArray_4e9760.h; the walk is adapted: TraverseScenegraphGeometries of reconstruction/gamebryo/nimain/FreeFunction_4b48f0.h, which adapts TraverseScenegraphObjects of reconstruction/gamebryo/nimain/BSFadeNode_fdf350.h; the rest is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6032c0 TraverseScenegraphGeometries<CollectGeometriesVisitor>
// CI hash: 0x6032c0 ??$TraverseScenegraphGeometries@UCollectGeometriesVisitor@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUCollectGeometriesVisitor@@@Z
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArray_4e9760.h; TraverseScenegraphGeometries of reconstruction/gamebryo/nimain/FreeFunction_4b48f0.h, which adapts TraverseScenegraphObjects of reconstruction/gamebryo/nimain/BSFadeNode_fdf350.h
#include "FreeFunction_6032c0.h"

// Instantiates the geometry walk with the visitor that collects the geometries.
template BSVisitControl TraverseScenegraphGeometries<CollectGeometriesVisitor>(NiAVObject* object, CollectGeometriesVisitor& visitor);
