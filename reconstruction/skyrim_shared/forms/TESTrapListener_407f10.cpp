// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; sibling source through the merged unit named below; the pinned image listing).
// Code origin: written from the pinned image listing; the list removal is adapted, see Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x407f10 TESTrapListener_407f10::PhantomRemovedCallback
// CI hash: 0x407f10 ?PhantomRemovedCallback@TESTrapListener_407f10@@UEAAXPEAUhkpPhantom_407f10@@@Z
// Adapted bodies: BGSZoneTargetListener_407f10::RemoveZone, inlined in the compared body, from its merged form at 0x3f76c0 (reconstruction/unmapped/support/Obj3f76c0.cpp), which is shaped like the sibling source cited below (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:3255
#include "TESTrapListener_407f10.h"

// Drops the zone of a phantom that leaves the world, when its layer is one the filter marks as a trigger.
void TESTrapListener_407f10::PhantomRemovedCallback(hkpPhantom_407f10* a_phantom)
{
    const hkpCollidable_407f10* collidable = &a_phantom->collidable;
    if (zones && g_collisionFilter21a3e00->IsTriggerLayer(collidable->GetCollisionLayer())) {
        RemoveZone(FindZone(collidable));
    }
}
