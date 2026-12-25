// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSafeEaseConstraintsAction: EXE_RTTI
// hkpAction, hkpConstraintInstance, hkpWorld, hkpEaseConstraintsAction, hkpConstraintListener: EXE_RTTI STANDIN; only what these functions need is declared
// hkpAction::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpSafeEaseConstraintsAction::ConstraintRemovedCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// RemoveAction, RestoreConstraints, unk18, ConstraintAddedCallback, ConstraintRemovedCallback: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpWorld (hkReferencedObject); hkpEaseConstraintsAction (hkpArrayAction)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpAction;
class hkpConstraintInstance;

class hkpWorld
{
public:
    void RemoveAction(hkpAction* a_action);  // callee at 0xb55e20
};

class hkpAction : public hkReferencedObject
{
public:
    hkpWorld* world;  // 10
};

class hkpEaseConstraintsAction : public hkpAction
{
public:
    void RestoreConstraints(float a_duration);  // callee at 0xc40e50

    std::uint8_t unk18[0x50];  // 18
};

class hkpConstraintListener
{
public:
    virtual ~hkpConstraintListener();
    virtual void ConstraintAddedCallback(hkpConstraintInstance* a_constraint);
    virtual void ConstraintRemovedCallback(hkpConstraintInstance* a_constraint);
};

class hkpSafeEaseConstraintsAction : public hkpEaseConstraintsAction, public hkpConstraintListener
{
public:
    void ConstraintRemovedCallback(hkpConstraintInstance* a_constraint) override;
};
