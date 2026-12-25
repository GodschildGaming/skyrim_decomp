// Source exposure: mixed (the pinned image listing; type descriptors; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee2f60 NiNode_ee2f60::ProcessClone
// CI hash: 0xee2f60 ?ProcessClone@NiNode_ee2f60@@UEAAXAEAVNiCloningProcess@@@Z
// Adapted bodies: none.
#include "NiNode_ee2f60.h"

// NiNode::ProcessClone in the CrashLogger map; the class here is a partial view of that one.
// Finishes the copy of this node and then of every child; whether the node has a copy is looked up, but not used here.
void NiNode_ee2f60::ProcessClone(NiCloningProcess& a_cloning)
{
    NiAVObject::ProcessClone(a_cloning);
    // the shared header only names the class; the view beside this unit declares its map
    reinterpret_cast<const NiCloningProcess_ee2f60&>(a_cloning).Contains(this);
    for (std::uint32_t i = 0; i < childFreeIdx; ++i) {
        if (NiAVObject* const child = childData[i]) {
            child->ProcessClone(a_cloning);
        }
    }
}
