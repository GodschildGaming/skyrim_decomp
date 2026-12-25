// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkLiquidAction, hkpUnaryAction, hkpAction: CRASHLOGGER_PDB(59818@2026.10.24)
// applyAction, hkStepInfo, m_deltaTime, unk00, unk10, m_entity, m_force, body, position, a_stepInfo: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkRigidBody.h"

// The time span of one simulation step.
struct hkStepInfo
{
    float unk00[2];     // 00
    float m_deltaTime;  // 08
};

class hkpAction : public hkReferencedObject
{
public:
    virtual void applyAction(const hkStepInfo& a_stepInfo) = 0;  // 03

    std::uint64_t unk10[4];  // 10
};

class hkpUnaryAction : public hkpAction
{
public:
    hkpRigidBody* m_entity;  // 30
};

// Pushes a body with a constant force; the merged constructor's header does not type these members.
class hkLiquidAction : public hkpUnaryAction
{
public:
    void applyAction(const hkStepInfo& a_stepInfo) override;

    hkVector4 m_force;  // 40
};
static_assert(offsetof(hkLiquidAction, m_entity) == 0x30, "acted on body offset");
static_assert(offsetof(hkLiquidAction, m_force) == 0x40, "force offset");
