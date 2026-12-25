// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBroadPhaseBorder, hkpWorld, hkpEntity, hkpWorldDeletionListener, hkpPhantomOverlapListener, hkpWorldPostSimulationListener: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorldPostSimulationListener::PostSimulationCallback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCollidableAddedEvent, phantom, collidable, Functionb7cd00, SortEntities, RemoveReferences, CollidableAddedCallback, Unk01, Unk02, MaxPositionExceededCallback, world, phantoms, type, postponeAndSortCallbacks, entitiesExitingBroadPhase: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpEntity (hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpWorld;

class hkpEntity : public hkReferencedObject
{
};

struct hkpCollidableAddedEvent
{
    const void*          phantom;     // 00
    const hkpCollidable* collidable;  // 08
};

bool Functionb7cd00(hkpEntity* a_left, hkpEntity* a_right);
// Sorts a range in place.
void SortEntities(hkpEntity** a_entities, std::int32_t a_low, std::int32_t a_high,
    bool (*a_less)(hkpEntity*, hkpEntity*));                                                             // callee at 0xb7cd10
void RemoveReferences(hkpEntity* const* a_objects, std::int32_t a_numObjects, std::int32_t a_stride);  // callee at 0xaa29b0

class hkpWorldDeletionListener
{
public:
    virtual ~hkpWorldDeletionListener();
};

class hkpPhantomOverlapListener
{
public:
    virtual void CollidableAddedCallback(const hkpCollidableAddedEvent& a_event);
};

class hkpWorldPostSimulationListener
{
public:
    virtual ~hkpWorldPostSimulationListener();
    virtual void PostSimulationCallback(hkpWorld* a_world);
};

class hkpBroadPhaseBorder :
    public hkReferencedObject,
    public hkpWorldDeletionListener,
    public hkpPhantomOverlapListener,
    public hkpWorldPostSimulationListener
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void MaxPositionExceededCallback(hkpEntity* a_entity);
    void         CollidableAddedCallback(const hkpCollidableAddedEvent& a_event) override;
    void         PostSimulationCallback(hkpWorld* a_world) override;

    hkpWorld*           world;                      // 28
    void*               phantoms[6];                // 30
    std::int32_t        type;                       // 60
    hkBool              postponeAndSortCallbacks;   // 64
    hkArray<hkpEntity*> entitiesExitingBroadPhase;  // 68
};
