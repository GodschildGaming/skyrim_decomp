// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the sources of the included shared header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x690c40 TESObjectREFR::Function690c40
// CI hash: 0x690c40 ?Function690c40@TESObjectREFR@@QEAA?AUFilterInfo690be0@@XZ
// Adapted bodies: none
#include "TESObjectREFR_690c40.h"

// The collision filter of the first rigid body in the reference's scene graph, or an empty filter.
FilterInfo690be0 TESObjectREFR::Function690c40()
{
    CollisionObject690c40* const collision = SceneObject690c40::FindCollisionObjectRecursive(Get3D2());
    if (collision) {
        const bhkRigidBody* const body = collision->GetRigidBody();
        if (body) {
            const hkpLinkedCollidable* const collidable = body->GetCollidable();
            const bool                       known = body->GetHavokBody() && collidable;
            return FilterInfo690be0(known ? collidable->m_broadPhaseHandle.collisionFilterInfo : 0);
        }
    }
    return FilterInfo690be0(0);
}
