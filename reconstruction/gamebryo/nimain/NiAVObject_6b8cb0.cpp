// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: from the pinned image listing; the walk follows the merged NiAVObject_766a90.h and NiAVObject_1517860.cpp, the casts follow NiAVObject_1061220.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b8cb0 TraverseScenegraphObjects<NameRigidBodyVisitor>
// CI hash: 0x6b8cb0 ??$TraverseScenegraphObjects@UNameRigidBodyVisitor@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUNameRigidBodyVisitor@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: TraverseScenegraphObjects, after gamebryo/nimain/NiAVObject_766a90.h and NiAVObject_1517860.cpp; IsKindOf and CastToRigidBody, after NiAVObject_1061220.h. IsKindOf and NiNode::ChildAt resemble the sibling bodies cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:4166 (similar body: NiNode::GetAt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:13697 (similar body: IsKindOf)
#include "NiAVObject_6b8cb0.h"

// Passes the scene object names in a subtree on to their rigid bodies.
template BSVisitControl TraverseScenegraphObjects<NameRigidBodyVisitor>(NiAVObject* a_object, NameRigidBodyVisitor& a_visitor);
