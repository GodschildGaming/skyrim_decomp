// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x43a220 BSFaceGenNiNode_43a220::Function43a220
// CI hash: 0x43a220 ?Function43a220@BSFaceGenNiNode_43a220@@QEAA_NHH@Z
// Adapted bodies: none
#include "BSFaceGenNiNode_43a220.h"

// Children that are no shapes, or have no face targets, are passed over.
bool BSFaceGenNiNode_43a220::Function43a220(std::int32_t a_kind, std::int32_t a_index)
{
    const std::uint32_t count = childCount;
    for (std::uint32_t i = 0; i < count; ++i) {
        FaceShape_43a220* const child = children[i];
        if (!child) {
            continue;
        }
        FaceShape_43a220* const shape = child->AsTriShape();
        if (!shape) {
            continue;
        }
        const FaceTargets_43a220* const targets = FindFaceTargets_43b2e0(shape);
        if (targets && !targets->HasTarget(a_kind, a_index)) {
            return false;
        }
    }
    return true;
}
