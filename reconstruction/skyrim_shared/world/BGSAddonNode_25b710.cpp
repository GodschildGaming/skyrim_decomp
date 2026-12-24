// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x25b710 BGSAddonNode::BGSAddonNode
// CI hash: 0x25b710 ??0BGSAddonNode@@QEAA@XZ
// Adapted bodies: none.
#include "BGSAddonNode_25b710.h"

// Sets a new object to its starting values.
BGSAddonNode::BGSAddonNode()
{
    index = -1;
    unk78 = AddonData();
    formType = 0x5E;
    sound = nullptr;
}
