// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: twin of the matched 0x21e870 (reconstruction/gamebryo/nimain/NiAVObject_21e870.cpp): source copied, visitor replaced.
// 0x1534830 TraverseScenegraphGeometries<OffsetMoveVisitor1534b80>
// CI hash: 0x1534830 ??$TraverseScenegraphGeometries@UOffsetMoveVisitor1534b80@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUOffsetMoveVisitor1534b80@@@Z
// Adapted bodies: the compared body, the template of its twin 0x21e870 (reconstruction/gamebryo/nimain/NiAVObject_21e870.h).
#include "NiAVObject_1534830.h"

// Hands every geometry below an object to the visitor that moves it, until a visitor asks to stop.
template BSVisitControl TraverseScenegraphGeometries<OffsetMoveVisitor1534b80>(NiAVObject* object, OffsetMoveVisitor1534b80& visitor);
