// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba4260 hkpTriggerVolume::EntityDeletedCallback
// CI hash: 0xba4260 ?EntityDeletedCallback@hkpTriggerVolume@@UEAAXPEAVhkpEntity@@@Z
// Adapted bodies: none.
#include "hkpTriggerVolume_ba4260.h"

// Without its body the volume has no use: it leaves the world and lets go of itself.
void hkpTriggerVolume::EntityDeletedCallback(hkpEntity* a_entity)
{
    if (triggerBody->world) {
        Functionba4350();
    }
    a_entity->RemoveEntityListener(this);
    a_entity->RemoveContactListener(this);
    triggerBody = nullptr;
    RemoveReference();
}
