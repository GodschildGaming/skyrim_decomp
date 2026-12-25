// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: from the pinned image listing; the walk follows the merged NiAVObject_21e870.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x43d930 TraverseScenegraphGeometries<UpdateFaceShapeVisitor>
// CI hash: 0x43d930 ??$TraverseScenegraphGeometries@UUpdateFaceShapeVisitor@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUUpdateFaceShapeVisitor@@@Z
// 0x52e880 TraverseScenegraphGeometries<SetEffectAlphaVisitor>
// CI hash: 0x52e880 ??$TraverseScenegraphGeometries@USetEffectAlphaVisitor@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUSetEffectAlphaVisitor@@@Z
// 0x1534760 TraverseScenegraphGeometries<RemoveAdditionalTriListsVisitor>
// CI hash: 0x1534760 ??$TraverseScenegraphGeometries@URemoveAdditionalTriListsVisitor@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAURemoveAdditionalTriListsVisitor@@@Z
// 0x157dc00 TraverseScenegraphGeometries<RelinkMaterialVisitor>
// CI hash: 0x157dc00 ??$TraverseScenegraphGeometries@URelinkMaterialVisitor@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAURelinkMaterialVisitor@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: TraverseScenegraphGeometries, after gamebryo/nimain/NiAVObject_21e870.h. NiNode::ChildAt only resembles the sibling body cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:4166 (similar body: NiNode::GetAt)
#include "NiAVObject_43d930.h"

// Walks a face model and hands its triangle shapes on.
template BSVisitControl TraverseScenegraphGeometries<UpdateFaceShapeVisitor>(NiAVObject* a_object, UpdateFaceShapeVisitor& a_visitor);

// Sets the effect alpha on every geometry in a subtree.
template BSVisitControl TraverseScenegraphGeometries<SetEffectAlphaVisitor>(NiAVObject* a_object, SetEffectAlphaVisitor& a_visitor);

// Drops the additional triangle lists in a subtree.
template BSVisitControl TraverseScenegraphGeometries<RemoveAdditionalTriListsVisitor>(NiAVObject* a_object, RemoveAdditionalTriListsVisitor& a_visitor);

// Links every shader material in a subtree again.
template BSVisitControl TraverseScenegraphGeometries<RelinkMaterialVisitor>(NiAVObject* a_object, RelinkMaterialVisitor& a_visitor);
