// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintCollisionFilter, hkpConstraintInstance, hkpWorld, hkpConstraintListener, hkpPairCollisionFilter: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorld::criticalOperationsLockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConstraintCollisionFilter::ConstraintBreakingCallback, hkpConstraintCollisionFilter::ConstraintRepairedCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk01, Unk02, Unk03, Unk04, FilterUpdate, type, filter, constraint, broken, QueueOperation, unk00, hkpConstraintBrokenEvent, world, ConstraintBreakingCallback, ConstraintRepairedCallback, unk48, Functionb71d00: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpWorld (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpConstraintCollisionFilter;
class hkpConstraintInstance;

// A change of the filter that waits until the world is unlocked.
struct FilterUpdate
{
    // Tells the world that a filter changed.
    FilterUpdate(hkpConstraintCollisionFilter* a_filter, hkpConstraintInstance* a_constraint, bool a_broken) :
        type(0x24),
        filter(a_filter),
        constraint(a_constraint),
        broken(a_broken)
    {}

    std::uint8_t                  type;        // 00
    hkpConstraintCollisionFilter* filter;      // 08
    hkpConstraintInstance*        constraint;  // 10
    hkBool                        broken;      // 18
};

class hkpWorld
{
public:
    void QueueOperation(const FilterUpdate& a_operation);  // callee at 0xb5c280

    std::uint8_t unk00[0xF8];                  // 00
    std::int32_t criticalOperationsLockCount;  // F8
};

struct hkpConstraintBrokenEvent
{
    hkpWorld*              world;       // 00
    hkpConstraintInstance* constraint;  // 08
};

class hkpConstraintListener
{
public:
    virtual ~hkpConstraintListener();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void ConstraintBreakingCallback(const hkpConstraintBrokenEvent& a_event);
    virtual void ConstraintRepairedCallback(const hkpConstraintBrokenEvent& a_event);
};

class hkpPairCollisionFilter : public hkpCollisionFilter
{
public:
    std::uint8_t unk48[0x18];  // 48
};

class hkpConstraintCollisionFilter : public hkpPairCollisionFilter, public hkpConstraintListener
{
public:
    void ConstraintBreakingCallback(const hkpConstraintBrokenEvent& a_event) override;
    void ConstraintRepairedCallback(const hkpConstraintBrokenEvent& a_event) override;
    void Functionb71d00(hkpConstraintInstance* a_constraint, hkBool a_broken);
};
