// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7caa0 hkpBroadPhaseBorder::Deactivate
// CI hash: 0xb7caa0 ?Deactivate@hkpBroadPhaseBorder@@UEAAXXZ
// Adapted bodies: none.
#include "hkpBroadPhaseBorder_b7caa0.h"

// Takes the six walls out of the world again.
void hkpBroadPhaseBorder::Deactivate()
{
    if (world) {
        world->Functionb56780(phantoms, 6);
        for (int i = 0; i < 6; i++) {
            phantoms[i]->Functionb6f710(this);
            phantoms[i]->RemoveReference();
            phantoms[i] = nullptr;
        }
        WorldRemovedCallback(world);
        world = nullptr;
    }
}
