// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x698fd0 Actor_698fd0::HideDamageNodeParent
// CI hash: 0x698fd0 ?HideDamageNodeParent@Actor_698fd0@@QEAA_NH@Z
// Adapted bodies: none.
#include "Actor_698fd0.h"

// Hides the parent of the damage node of a limb, after a call that gets the limb and before one that gets the node.
// Returns whether the limb has a damage node with a parent.
bool Actor_698fd0::HideDamageNodeParent(std::int32_t a_limb)
{
    Function2ef720(a_limb, true);
    AIProcess_698fd0* const process = currentProcess;
    NiAVObject_698fd0* const node = process->GetDamageNode(a_limb);
    if (node && node->parent) {
        NiAVObject_698fd0* const parent = node->parent;
        parent->flags |= NiAVObject_698fd0::kHidden;
        NiAVObject_698fd0::MarkCollisionObjectsSyncOnUpdateRecursive(parent, true, true);
        g_processLists219e570->Function784cc0(node);
        return true;
    }
    return false;
}
