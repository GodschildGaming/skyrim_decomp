// CI hash: 0x1007a40 ??$TraverseScenegraphObjects@USkeletonRootVisitor@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUSkeletonRootVisitor@@@Z
// Source exposure: mixed (the pinned image listing; community declarations and the community traversal body; another repository unit).
// Code origin: original reconstruction from the pinned image listing; scene classes from the shared NiAVObject.h; the traversal is adapted from FreeFunction_1517920.h and BSVisit::TraverseScenegraphGeometries of CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TraverseScenegraphObjects follows the walk of FreeFunction_1517920.h, which follows BSVisit::TraverseScenegraphGeometries (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSVisit.cpp, MIT)
// 0x1007a40 TraverseScenegraphObjects<SkeletonRootVisitor>
#include "FreeFunction_1007a40.h"

// The walk that makes every skinned shape of one class its own skeleton root.
template BSVisitControl TraverseScenegraphObjects<SkeletonRootVisitor>(NiAVObject* a_object, SkeletonRootVisitor& a_visitor);
