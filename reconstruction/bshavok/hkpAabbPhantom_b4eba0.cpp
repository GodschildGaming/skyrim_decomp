// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb4eba0 hkpAabbPhantom::AddOverlappingCollidable
// CI hash: 0xb4eba0 ?AddOverlappingCollidable@hkpAabbPhantom@@UEAAXPEAVhkpCollidable@@@Z
// Adapted bodies: none.
#include "hkpAabbPhantom_b4eba0.h"

// Notes a body that came near, unless the callee answers something else than zero (probably a refusing listener).
void hkpAabbPhantom::AddOverlappingCollidable(hkpCollidable* a_collidable)
{
    if (Functionb4f280(a_collidable) == 0) {
        overlappingCollidables.PushBack(g_containerHeapAllocator, a_collidable);
        orderDirty = true;
    }
}
