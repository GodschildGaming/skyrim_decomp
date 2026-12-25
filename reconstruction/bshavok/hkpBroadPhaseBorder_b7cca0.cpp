// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb7cca0 hkpBroadPhaseBorder::worldDeletedCallback
// CI hash: 0xb7cca0 ?worldDeletedCallback@hkpBroadPhaseBorder@@UEAAXPEAVWorldb7cca0@@@Z
// Adapted bodies: none.
#include "hkpBroadPhaseBorder_b7cca0.h"

// The world goes away: stops listening to it and gives up the reference held for that.
void hkpBroadPhaseBorder::worldDeletedCallback(Worldb7cca0* a_world)
{
    world->RemoveWorldDeletionListener(this);
    world->RemoveWorldPostSimulationListener(this);
    RemoveReference();
}
