// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpWorldExtension, hkpEndOfStepCallbackUtil, hkpCollisionCallbackUtil: EXE_RTTI
// hkpConstraintListener, hkpWorldPostSimulationListener, hkpWorld: EXE_RTTI STANDIN; only what these functions need is declared
// RemoveWorldPostSimulationListener, RemoveConstraintListener, Unk01, Unk02, PerformAttachToWorld, PerformDetachFromWorld, unk10, endOfStepCallbackUtil: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpWorld (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpConstraintListener
{
public:
    virtual ~hkpConstraintListener();
};

class hkpWorldPostSimulationListener
{
public:
    virtual ~hkpWorldPostSimulationListener();
};

class hkpWorld
{
public:
    void RemoveWorldPostSimulationListener(hkpWorldPostSimulationListener* a_listener);  // callee at 0xb591a0
    void RemoveConstraintListener(hkpConstraintListener* a_listener);                    // callee at 0xb58de0
};

class hkpWorldExtension : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void PerformAttachToWorld(hkpWorld* a_world);
    virtual void PerformDetachFromWorld(hkpWorld* a_world);

    std::uint8_t unk10[0x10];  // 10
};

class hkpEndOfStepCallbackUtil : public hkReferencedObject, public hkpWorldPostSimulationListener
{
};

class hkpCollisionCallbackUtil : public hkpWorldExtension, public hkpConstraintListener
{
public:
    void PerformDetachFromWorld(hkpWorld* a_world) override;

    hkpEndOfStepCallbackUtil endOfStepCallbackUtil;  // 28
};
