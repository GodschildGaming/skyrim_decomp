// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: from the pinned image listing; the walk, NiTArray and NiNode follow the open PR #4040 at bffd1f56c0 (gamebryo/nimain/NiAVObject_43d930.h; same contributor, MIT), itself after the merged NiAVObject_21e870.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x43da10 TraverseScenegraphGeometries<UpdateModelSkin>
// CI hash: 0x43da10 ??$TraverseScenegraphGeometries@UUpdateModelSkin@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUUpdateModelSkin@@@Z
// 0x43db20 TraverseScenegraphGeometries<UpdateModelHair>
// CI hash: 0x43db20 ??$TraverseScenegraphGeometries@UUpdateModelHair@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUUpdateModelHair@@@Z
// 0x14ecf30 TraverseScenegraphGeometries<UpdateEmissiveColorVisitor>
// CI hash: 0x14ecf30 ??$TraverseScenegraphGeometries@UUpdateEmissiveColorVisitor@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUUpdateEmissiveColorVisitor@@@Z
// 0x15958a0 TraverseScenegraphGeometries<CountShapesVisitor>
// CI hash: 0x15958a0 ??$TraverseScenegraphGeometries@UCountShapesVisitor@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUCountShapesVisitor@@@Z
// 0x1517dc0 TraverseScenegraphGeometries<UpdateProjectedColorVisitor>
// CI hash: 0x1517dc0 ??$TraverseScenegraphGeometries@UUpdateProjectedColorVisitor@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUUpdateProjectedColorVisitor@@@Z
// 0x1518010 TraverseScenegraphGeometries<UpdateProjectedParamsVisitor>
// CI hash: 0x1518010 ??$TraverseScenegraphGeometries@UUpdateProjectedParamsVisitor@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUUpdateProjectedParamsVisitor@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: TraverseScenegraphGeometries, after gamebryo/nimain/NiAVObject_21e870.h and PR #4040 gamebryo/nimain/NiAVObject_43d930.h; HasAnyFlag, after gamebryo/nimain/NiAVObject_1519b70.h. NiNode::ChildAt only resembles the sibling body cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:4166 (similar body: NiNode::GetAt)
#include "NiAVObject_43da10.h"

// Sets the face tint color on every geometry in a subtree.
template BSVisitControl TraverseScenegraphGeometries<UpdateModelSkin>(NiAVObject* a_object, UpdateModelSkin& a_visitor);

// Sets the hair tint color on every geometry in a subtree.
template BSVisitControl TraverseScenegraphGeometries<UpdateModelHair>(NiAVObject* a_object, UpdateModelHair& a_visitor);

// Sets the external emissive color in a subtree.
template BSVisitControl TraverseScenegraphGeometries<UpdateEmissiveColorVisitor>(NiAVObject* a_object, UpdateEmissiveColorVisitor& a_visitor);

// Adds up the triangle shapes in a subtree.
template BSVisitControl TraverseScenegraphGeometries<CountShapesVisitor>(NiAVObject* a_object, CountShapesVisitor& a_visitor);

// Sets the projected texture color in a subtree.
template BSVisitControl TraverseScenegraphGeometries<UpdateProjectedColorVisitor>(NiAVObject* a_object, UpdateProjectedColorVisitor& a_visitor);

// Sets the projected texture parameters in a subtree.
template BSVisitControl TraverseScenegraphGeometries<UpdateProjectedParamsVisitor>(NiAVObject* a_object, UpdateProjectedParamsVisitor& a_visitor);
