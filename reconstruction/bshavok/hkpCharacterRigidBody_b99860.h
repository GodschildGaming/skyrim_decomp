// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's run-time type information; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterRigidBody, hkpWorldPostSimulationListener: EXE_RTTI
// hkpEntityListener, EntityAddedCallback, EntityRemovedCallback, EntityShapeSetCallback, EntitySetMotionTypeCallback, EntityDeletedCallback, PostSimulationCallback, InactiveEntityMovedCallback, a_world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view with only what this unit uses
// AddReference, RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
// AddPostSimulationListener, RemovePostSimulationListener, m_character, m_listener, a_entity, a_listener: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkRigidBody.h"

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();                                   // 00
    virtual void EntityAddedCallback(hkpEntity* a_entity);          // 01
    virtual void EntityRemovedCallback(hkpEntity* a_entity);        // 02
    virtual void EntityShapeSetCallback(hkpEntity* a_entity);       // 03
    virtual void EntitySetMotionTypeCallback(hkpEntity* a_entity);  // 04
    virtual void EntityDeletedCallback(hkpEntity* a_entity);        // 05
};

class hkpWorldPostSimulationListener
{
public:
    virtual ~hkpWorldPostSimulationListener();                    // 00
    virtual void PostSimulationCallback(hkpWorld* a_world) = 0;   // 01
    virtual void InactiveEntityMovedCallback(hkpWorld* a_world);  // 02
};

// The world, down to its list of listeners that run after a step.
class hkpWorld
{
public:
    void AddPostSimulationListener(hkpWorldPostSimulationListener* a_listener);     // callee at 0xb59140
    void RemovePostSimulationListener(hkpWorldPostSimulationListener* a_listener);  // callee at 0xb591a0
};

// Drives a rigid body as a character; it follows its body into and out of the world.
class hkpCharacterRigidBody : public hkReferencedObject, public hkpEntityListener, public hkpWorldPostSimulationListener
{
public:
    void EntityAddedCallback(hkpEntity* a_entity) override;
    void EntityRemovedCallback(hkpEntity* a_entity) override;

    void AddReference();     // callee at 0xaa26b0
    void RemoveReference();  // callee at 0xaa2770

    hkpRigidBody* m_character;  // 20
    void*         m_listener;   // 28, guess: the listener told about the character's contacts
};
static_assert(offsetof(hkpCharacterRigidBody, m_listener) == 0x28, "character listener offset");
