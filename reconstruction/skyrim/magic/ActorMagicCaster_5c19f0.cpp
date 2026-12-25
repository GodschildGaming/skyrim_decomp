// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x5c19f0 ActorMagicCaster::RemoveLight
// CI hash: 0x5c19f0 ?RemoveLight@ActorMagicCaster@@QEAAXXZ
// Adapted bodies: none.
#include "ActorMagicCaster_5c19f0.h"

// Queues the caster's light at the shadow scene, takes its scene object out of its parent and lets the light go.
void ActorMagicCaster::RemoveLight()
{
    if (light.held) {
        g_shadowSceneNode20d68b0->QueueLightAdd(light);
        NiAVObject* object = light.held->light;
        if (object && object->parent) {
            object->parent->DetachChild2(object);
        }
        light.Reset();
    }
}
