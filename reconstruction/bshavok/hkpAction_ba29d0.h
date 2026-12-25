// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, hkpPhantom, hkpRigidBody, hkpAction, hkpBinaryAction, hkpUnaryAction: EXE_RTTI STANDIN; only what these functions need is declared
// hkpAction::world, hkpAction::island, hkpAction::userData, hkpAction::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpUnaryAction::entity: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStepInfo, ApplyAction, GetEntities, GetPhantoms, EntityRemovedCallback, Clone, entityA, entityB, unk38: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpEntity (hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpPhantom;

class hkpEntity : public hkReferencedObject
{
};

class hkpRigidBody : public hkpEntity
{
};

class hkpAction : public hkReferencedObject
{
public:
    virtual void       ApplyAction(const struct hkStepInfo& a_stepInfo);
    virtual void       GetEntities(hkArray<hkpEntity*>& a_entitiesOut);
    virtual void       GetPhantoms(hkArray<hkpPhantom*>& a_phantomsOut);
    virtual void       EntityRemovedCallback(hkpEntity* a_entity);
    virtual hkpAction* Clone(const hkArray<hkpEntity*>& a_newEntities, const hkArray<hkpPhantom*>& a_newPhantoms) const;

    void*         world;     // 10
    void*         island;    // 18
    std::uint64_t userData;  // 20
    const char*   name;      // 28
};

class hkpBinaryAction : public hkpAction
{
public:
    hkpEntity* entityA;  // 30
    hkpEntity* entityB;  // 38
};

class hkpUnaryAction : public hkpAction
{
public:
    hkpEntity*    entity;  // 30
    std::uint64_t unk38;   // 38
};
