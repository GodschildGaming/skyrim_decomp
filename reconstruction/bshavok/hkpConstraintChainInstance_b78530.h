// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintChainInstance: EXE_RTTI
// hkpAction, hkpConstraintInstance, hkpWorld, hkpEntity: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorld::pendingOperationsCount, hkpWorld::criticalOperationsLockCount, hkpWorld::blockExecutingPendingOperations: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpEntity::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorld::pendingOperationQueueCount, hkpWorld::criticalOperationsLockCountForPhantoms: CRASHLOGGER_PDB(59818@2026.10.24)
// UnlockAndAttemptToExecutePendingOperations, Functionb55e60, Functionb5e940, Functionb5c3e0, Functionb5c400, unk000, unk0FC, unk101, EntityRemovedCallback, unk10, unk70, action: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpWorld (hkReferencedObject); hkpEntity (hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpAction;
class hkpConstraintInstance;

class hkpWorld
{
public:
    // Runs what had to wait, once nothing holds the lock.
    void UnlockAndAttemptToExecutePendingOperations()
    {
        if (--criticalOperationsLockCount == 0 && !blockExecutingPendingOperations) {
            if (pendingOperationsCount) {
                Functionb5c3e0();
            }
            if (criticalOperationsLockCountForPhantoms == 1 && pendingOperationQueueCount) {
                Functionb5c400();
            }
        }
    }

    void Functionb55e60(hkpAction* a_action);
    void Functionb5e940(hkpConstraintInstance* a_constraint);
    void Functionb5c3e0();
    void Functionb5c400();

    std::uint8_t unk000[0xF0];                            // 000
    std::int32_t pendingOperationsCount;                  // F0
    std::int32_t pendingOperationQueueCount;              // F4
    std::int32_t criticalOperationsLockCount;             // F8
    std::uint8_t unk0FC[0x4];                             // FC
    hkBool       blockExecutingPendingOperations;         // 100
    std::uint8_t unk101[0xF];                             // 101
    std::int32_t criticalOperationsLockCountForPhantoms;  // 110
};

class hkpEntity : public hkReferencedObject
{
public:
    hkpWorld* world;  // 10
};

class hkpConstraintInstance : public hkReferencedObject
{
public:
    virtual void EntityRemovedCallback(hkpEntity* a_entity);

    std::uint8_t unk10[0x60];  // 10
};

class hkpConstraintChainInstance : public hkpConstraintInstance
{
public:
    void EntityRemovedCallback(hkpEntity* a_entity) override;

    std::uint8_t unk70[0x10];  // 70
    hkpAction*   action;       // 80
};
