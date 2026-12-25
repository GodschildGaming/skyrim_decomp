// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x10a04f0 hkpSafeEaseConstraintsAction::ConstraintRemovedCallback
// CI hash: 0x10a04f0 ?ConstraintRemovedCallback@hkpSafeEaseConstraintsAction@@UEAAXPEAVhkpConstraintInstance@@@Z
// Adapted bodies: none.
#include "hkpSafeEaseConstraintsAction_10a04f0.h"

// Puts the constraints back at once and leaves the world.
void hkpSafeEaseConstraintsAction::ConstraintRemovedCallback(hkpConstraintInstance* a_constraint)
{
    RestoreConstraints(0.0f);
    if (world) {
        world->RemoveAction(this);
    }
}
