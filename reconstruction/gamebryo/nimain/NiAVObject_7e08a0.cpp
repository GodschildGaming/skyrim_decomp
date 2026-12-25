// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: twin of the matched 0x21e870 (reconstruction/gamebryo/nimain/NiAVObject_21e870.cpp): source copied, visitor replaced.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e08a0 TraverseScenegraphGeometries<ScaleVisitor7e0c90>
// CI hash: 0x7e08a0 ??$TraverseScenegraphGeometries@UScaleVisitor7e0c90@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUScaleVisitor7e0c90@@@Z
// Adapted bodies: the compared body, the template of its twin 0x21e870 (reconstruction/gamebryo/nimain/NiAVObject_21e870.h).
#include "NiAVObject_7e08a0.h"

// Hands every geometry of the beam's model to the visitor, until a visitor asks to stop.
template BSVisitControl TraverseScenegraphGeometries<ScaleVisitor7e0c90>(NiAVObject* object, ScaleVisitor7e0c90& visitor);
