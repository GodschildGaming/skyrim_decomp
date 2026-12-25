// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB names and layouts).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xb7de60 hkpSimpleConstraintContactMgr_b7de60::Factory::createContactMgr
// CI hash: 0xb7de60 ?createContactMgr@Factory@hkpSimpleConstraintContactMgr_b7de60@@UEAAPEAVhkpContactMgr@@AEBUhkpCollidable@@0@Z
// Adapted bodies: none.
#include "hkpSimpleConstraintContactMgr_b7de60.h"

// Makes a manager for the two bodies the collidables belong to.
hkpContactMgr* hkpSimpleConstraintContactMgr_b7de60::Factory::createContactMgr(const hkpCollidable& a_collidableA, const hkpCollidable& a_collidableB)
{
    hkpEntity* const entityA = a_collidableA.GetOwner();
    hkpEntity* const entityB = a_collidableB.GetOwner();
    return new hkpSimpleConstraintContactMgr_b7de60(world, entityA, entityB);
}
