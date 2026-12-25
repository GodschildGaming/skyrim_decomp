// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling body; community declarations through the included headers).
// Code origin: adapted from the sibling decompilation's body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view with only what this unit uses
// activateAsCriticalOperation, activate: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorld_queueOperation, m_criticalOperationsLockCount, m_type, m_pEntity: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// hkpEntity_b4b1a0, EntityOperation, WorldOperationType and its enumerators, unk000, a_type, a_entity, a_operation, operation: GUESS(low)
// Adapted bodies: hkpEntity_b4b1a0::activateAsCriticalOperation, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/entity/hkpentity.cpp:237 (activateEntity)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkRigidBody.h"

// Kinds of work a locked world puts off.
enum WorldOperationType
{
    kActivateEntity = 0x22,
    kDeactivateEntity = 0x23,
};

// One put-off change to an entity.
struct EntityOperation
{
    EntityOperation(WorldOperationType a_type, hkpEntity* a_entity) : m_type(static_cast<std::uint8_t>(a_type)), m_pEntity(a_entity) {}

    std::uint8_t m_type;     // 00
    hkpEntity*   m_pEntity;  // 08
};

// The world, down to the lock that makes it queue changes.
class hkpWorld
{
public:
    void hkpWorld_queueOperation(const EntityOperation& a_operation);  // callee at 0xb5c280

    std::uint8_t unk000[0xF8];                   // 000
    std::int32_t m_criticalOperationsLockCount;  // 0F8
};
static_assert(offsetof(hkpWorld, m_criticalOperationsLockCount) == 0xF8, "lock count offset");

// The entity with the activation functions that the shared header lacks.
class hkpEntity_b4b1a0 : public hkpEntity
{
public:
    void activateAsCriticalOperation();

private:
    void activate();  // callee at 0xb4aff0
};
