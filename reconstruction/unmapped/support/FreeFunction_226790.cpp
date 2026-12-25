// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, through the included shared header; other repository units; the pinned image listing).
// Code origin: written from the pinned image listing; the walk over the children follows the merged unit gamebryo/nimain/NiAVObject_1061340.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x226790 Function226790
// Adapted bodies: the walk in Function226790 follows NiAVObject::Visit1061340 of the merged unit gamebryo/nimain/NiAVObject_1061340
#include "FreeFunction_226790.h"

// Visits an object and everything below it, and hides, shows or detaches the objects that have the marker name.
BSVisitControl Function226790(NiAVObject* a_object, void* a_context)
{
    BSVisitControl visit = BSVisitControl::kContinue;
    if (a_object) {
        visit = VisitNamedObject(a_object);
        if (visit == BSVisitControl::kSkipChildren) {
            visit = BSVisitControl::kContinue;
        } else {
            NiNode* const node = a_object->AsNode();
            if (node) {
                const std::uint32_t childCount = node->childrenSize;
                for (std::uint32_t i = 0; i < childCount && visit != BSVisitControl::kStop; ++i) {
                    visit = Function226790(ChildAt(node, i), a_context);
                }
            }
        }
    }
    return visit;
}
