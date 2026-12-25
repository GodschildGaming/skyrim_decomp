// Source exposure: mixed (the pinned image listing; through FreeFunction_1517920.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the shape of the adapted body follows community code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2268a0 GeometryTraversal_2268a0::Traverse
// CI hash: 0x2268a0 ?Traverse@GeometryTraversal_2268a0@@SA?AW4BSVisitControl@@PEAVNiAVObject@@P6A?AW42@PEAVBSGeometry@@@Z@Z
// Adapted bodies: the walk in Traverse follows BSVisit::TraverseScenegraphGeometries (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSVisit.cpp, MIT)
#include "GeometryTraversal_2268a0.h"

// Calls the visitor on every geometry under the object until it asks to stop.
BSVisitControl GeometryTraversal_2268a0::Traverse(NiAVObject* a_object, Visitor a_visit)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (a_object) {
        BSGeometry* const geometry = a_object->AsGeometry();
        if (geometry) {
            result = a_visit(geometry);
        } else {
            NiNode* const node = a_object->AsNode();
            if (node) {
                const std::uint16_t childCount = node->childrenSize;
                for (std::uint32_t i = 0; i < childCount && result != BSVisitControl::kStop; ++i) {
                    result = Traverse(GetChildAt(node, i), a_visit);
                }
            }
        }
    }
    return result;
}
