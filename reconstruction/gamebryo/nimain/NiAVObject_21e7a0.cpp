// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: twin of the matched 0x21e870 (reconstruction/gamebryo/nimain/NiAVObject_21e870.cpp): source copied, visitor replaced.
// 0x21e7a0 TraverseScenegraphGeometries<PropertyVisitor21edf0>
// CI hash: 0x21e7a0 ??$TraverseScenegraphGeometries@UPropertyVisitor21edf0@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUPropertyVisitor21edf0@@@Z
// Adapted bodies: the compared body, the template of its twin 0x21e870 (reconstruction/gamebryo/nimain/NiAVObject_21e870.h).
#include "NiAVObject_21e7a0.h"

// Hands every geometry below an object to the visitor, until a visitor asks to stop.
template BSVisitControl TraverseScenegraphGeometries<PropertyVisitor21edf0>(NiAVObject* object, PropertyVisitor21edf0& visitor);
