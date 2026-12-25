// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, hkpContactListener, hkpEntityListener, hkpWorldPostSimulationListener, hkpTriggerVolume: EXE_RTTI STANDIN; only what these functions need is declared
// hkpContactListener::ContactPointCallback, hkpEntityListener::EntityAddedCallback, hkpEntityListener::EntityRemovedCallback, hkpEntityListener::EntityShapeSetCallback, hkpEntityListener::EntitySetMotionTypeCallback, hkpEntityListener::EntityDeletedCallback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpEntity::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpTriggerVolume::EntityDeletedCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// RemoveEntityListener, RemoveContactListener, Functionba4350, unk28, triggerBody: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpEntity (hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpEntity;
class hkpContactListener
{
public:
    virtual void ContactPointCallback(const void* a_event);
};

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();
    virtual void EntityAddedCallback(hkpEntity* a_entity);
    virtual void EntityRemovedCallback(hkpEntity* a_entity);
    virtual void EntityShapeSetCallback(hkpEntity* a_entity);
    virtual void EntitySetMotionTypeCallback(hkpEntity* a_entity);
    virtual void EntityDeletedCallback(hkpEntity* a_entity);
};

class hkpEntity : public hkReferencedObject
{
public:
    void RemoveEntityListener(hkpEntityListener* a_listener);    // callee at 0xb4aca0
    void RemoveContactListener(hkpContactListener* a_listener);  // callee at 0xb4af40

    void* world;  // 10
};

class hkpWorldPostSimulationListener
{
public:
    virtual ~hkpWorldPostSimulationListener();
};

class hkpTriggerVolume : public hkReferencedObject, public hkpContactListener, public hkpWorldPostSimulationListener, public hkpEntityListener
{
public:
    void EntityDeletedCallback(hkpEntity* a_entity) override;
    void Functionba4350();

    std::uint8_t unk28[0x20];  // 28
    hkpEntity*   triggerBody;  // 48
};
