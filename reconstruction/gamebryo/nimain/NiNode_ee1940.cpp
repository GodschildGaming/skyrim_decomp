// Source exposure: mixed (the pinned image listing; type descriptors; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee1940 NiNode_ee1940::NiNode_ee1940
// CI hash: 0xee1940 ??0NiNode_ee1940@@QEAA@I@Z
// Adapted bodies: none.
#include "NiNode_ee1940.h"

// NiNode::ctor in the CrashLogger map; the class here is a partial view of that one.
// Makes a node with room for the given number of children.
NiNode_ee1940::NiNode_ee1940(std::uint32_t a_childCapacity) : children(static_cast<std::uint16_t>(a_childCapacity), kChildGrowth)
{
}
