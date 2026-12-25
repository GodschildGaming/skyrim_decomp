// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the sources of the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial view, only what this function uses
// TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SceneObject690c40, CollisionObject690c40: GUESS(low) STANDIN; views of NiAVObject and bhkNiCollisionObject, whose merged header cannot stand beside the rigid body header
// SceneObject690c40::FindCollisionObjectRecursive: CRASHLOGGER_PDB(59818@2026.10.24)
// CollisionObject690c40::GetRigidBody, TESObjectREFR::Function690c40, collision, collidable, known: GUESS(low)
#pragma once

#include "bshavok/bhkRigidBody.h"
#include "unmapped/support/Actor690be0.h"

class CollisionObject690c40
{
public:
    bhkRigidBody* GetRigidBody();  // callee at 0x2fa190
};

class SceneObject690c40
{
public:
    static CollisionObject690c40* FindCollisionObjectRecursive(SceneObject690c40* a_object);  // callee at 0x1052030
};

class TESObjectREFR
{
public:
    SceneObject690c40* Get3D2();  // callee at 0x2ebce0

    FilterInfo690be0 Function690c40();
};
