// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xb7f200 hkpRigidBody::Functionb7f200
// CI hash: 0xb7f200 ?Functionb7f200@hkpRigidBody@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "hkpRigidBody_b7f200.h"

// Hands the agent entry of every collision of this body, with a_context, to the same function.
void hkpRigidBody::Functionb7f200(void* a_context)
{
    for (int i = 0; i < collidable.collisionEntries._size; ++i) {
        Functionc07070(collidable.collisionEntries._data[i].agentEntry, a_context);
    }
}
