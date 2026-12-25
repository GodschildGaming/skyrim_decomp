// Source exposure: mixed (the pinned image listing; through FreeFunction_1517920.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the shape of the adapted body follows community code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Traverse: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the shape of the body, not the name
// GeometryTraversal_2268a0, a_object, a_visit, result, geometry, node, childCount: GUESS(low)
// NiAVObject, NiNode, BSGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// BSVisitControl, GetChildAt: from the included header, labelled there
#pragma once

#include "unmapped/support/FreeFunction_1517920.h"

// No data members: partial view of GeometryTraversal_2268a0.
class GeometryTraversal_2268a0
{
public:
    using Visitor = BSVisitControl (*)(BSGeometry* a_geometry);

    static BSVisitControl Traverse(NiAVObject* a_object, Visitor a_visit);  // compared: 0x2268a0
};
