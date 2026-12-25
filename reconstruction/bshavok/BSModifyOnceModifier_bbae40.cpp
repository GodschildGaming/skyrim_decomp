// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbbae40 BSModifyOnceModifier::~BSModifyOnceModifier
// CI hash: 0xbbae40 ??1BSModifyOnceModifier@@UEAA@XZ
// Adapted bodies: none.
#include "BSModifyOnceModifier_bbae40.h"

// Deletes each of the two modifiers that is set and marked as a clone, then destroys the node base.
BSModifyOnceModifier::~BSModifyOnceModifier()
{
    if (unk50 && unk50->cloneState == CloneState::kClone) {
        delete unk50;
    }
    if (unk60 && unk60->cloneState == CloneState::kClone) {
        delete unk60;
    }
}
