// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations, also through the included shared headers; the pinned image listing).
// Code origin: written from the pinned image listing; the empty destructor over owning arrays follows ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT), and the names of the arrays are those of the merged reconstruction/bshavok/hkpPhysicsSystem_b7afa0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPhysicsSystem: EXE_RTTI STANDIN; the destructor stores the virtual table that carries this type
// hkpPhysicsSystem::~hkpPhysicsSystem: EXE_RTTI; CrashLogger lists the function under this class without a real name
// Functionb7aa70: GUESS(low); placeholder name, CrashLogger lists the function under this class without a real name
// rigidBodies, constraints, actions, phantoms, unk50, unk58, unk60: GUESS(low); as in the merged hkpPhysicsSystem_b7afa0.h, whose class cannot be used here because its base destroys itself out of line
// hkpAction, hkpConstraintInstance, hkpPhantom, hkpRigidBody: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// OwningArray_b7f410, hkReferencedObjectInlineView: from hkpWorldOperationQueue_b7f410.h and bshavok/hkReferencedObjectInlineView.h, labelled there; the view stands for hkReferencedObject
// Partaa77d0: from hkbNamedStringEventPayload_ae49b0.h, labelled there; presumably a string
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"
#include "hkbNamedStringEventPayload_ae49b0.h"
#include "hkpWorldOperationQueue_b7f410.h"

class hkpAction;
class hkpConstraintInstance;
class hkpPhantom;
class hkpRigidBody;

// A group of bodies, constraints, actions and phantoms that belong together.
class hkpPhysicsSystem : public hkReferencedObjectInlineView
{
public:
    // Gives up what the arrays hold, then destroys the members, last one first.
    ~hkpPhysicsSystem() override;  // compared: 0xb7a420

    void Functionb7aa70();  // callee at 0xb7aa70; a guess: releases every element and empties the four arrays

    OwningArray_b7f410<hkpRigidBody*>          rigidBodies;  // 10
    OwningArray_b7f410<hkpConstraintInstance*> constraints;  // 20
    OwningArray_b7f410<hkpAction*>             actions;      // 30
    OwningArray_b7f410<hkpPhantom*>            phantoms;     // 40
    Partaa77d0                                 unk50;        // 50
    std::uint64_t                              unk58;        // 58
    std::uint64_t                              unk60;        // 60
};
static_assert(offsetof(hkpPhysicsSystem, constraints) == 0x20, "hkpPhysicsSystem::constraints offset");
static_assert(offsetof(hkpPhysicsSystem, actions) == 0x30, "hkpPhysicsSystem::actions offset");
static_assert(offsetof(hkpPhysicsSystem, phantoms) == 0x40, "hkpPhysicsSystem::phantoms offset");
static_assert(offsetof(hkpPhysicsSystem, unk50) == 0x50, "hkpPhysicsSystem::unk50 offset");
static_assert(sizeof(hkpPhysicsSystem) == 0x68, "hkpPhysicsSystem size");
