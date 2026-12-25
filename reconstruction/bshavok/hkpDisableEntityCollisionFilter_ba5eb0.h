// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations; a location in the FNV sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, hkpEntityListener, hkpDisableEntityCollisionFilter: EXE_RTTI STANDIN; only what these functions need is declared
// hkpEntityListener::EntityAddedCallback, hkpEntityListener::EntityRemovedCallback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpDisableEntityCollisionFilter::EntityRemovedCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// RemoveEntityListener, Functionba5e40, disabledEntities: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpEntity (hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpEntity;

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();
    virtual void EntityAddedCallback(hkpEntity* a_entity);
    virtual void EntityRemovedCallback(hkpEntity* a_entity);
};

class hkpEntity
{
public:
    void RemoveEntityListener(hkpEntityListener* a_listener);  // callee at 0xb4aca0
};

class hkpDisableEntityCollisionFilter : public hkpCollisionFilter, public hkpEntityListener
{
public:
    void   EntityRemovedCallback(hkpEntity* a_entity) override;
    hkBool Functionba5e40(hkpEntity* a_entity);

    hkArray<hkpEntity*> disabledEntities;  // 50
};
