// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x203170 BGSDecalNode_203170::BGSDecalNode_203170
// CI hash: 0x203170 ??0BGSDecalNode_203170@@QEAA@PEAVDecalParent_203170@@_N@Z
// Adapted bodies: none
#include "BGSDecalNode_203170.h"

// Names the node after its kind, attaches it to the parent when there is one, and updates it.
BGSDecalNode_203170::BGSDecalNode_203170(DecalParent_203170* a_parent, bool a_isSkinned)
    : NiNode(0)
    , isSkinned(a_isSkinned)
{
    FixedStrings* const strings = FixedStrings::GetSingleton();
    if (a_isSkinned) {
        SetName(strings->skinnedDecalNode);
    } else {
        SetName(strings->decalNode);
    }
    if (a_parent) {
        a_parent->AttachChild(this, true);
    }
    UpdateObjectUpwards_ee0930(&g_nodeUpdate_21a3e20);
}
