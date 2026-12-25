// Source exposure: mixed (community headers through the included shared header; the pinned image listing and its run-time type information; the Fallout 3 sibling, named by the origin check only; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2757e0 Obj2757e0::FindLight
// CI hash: 0x2757e0 ?FindLight@Obj2757e0@@SAPEAVNiAVObject@@PEAVNiNode@@@Z
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (not opened while drafting; nothing was adapted from it)
#include "Obj2757e0_2757e0.h"

// Returns the first leaf child that is a light at once; otherwise the result of searching the last child node.
// BUG: original goes on after a child node has returned a light, so a later child node without one discards it.
NiAVObject* Obj2757e0::FindLight(NiNode* node)
{
    NiAVObject* light = nullptr;
    if (!node) {
        return nullptr;
    }
    for (std::uint32_t i = 0; i < node->children.GetSize(); ++i) {
        NiAVObject* child = node->children.GetAt(i);
        NiPointer<NiAVObject> childReference(child);  // keeps the child alive during its visit
        if (child) {
            if (child->AsNode()) {
                light = FindLight(static_cast<NiNode*>(child));
            } else if (IsKindOf(&NiRTTI_NiLight, child)) {
                return child;
            }
        }
    }
    return light;
}
