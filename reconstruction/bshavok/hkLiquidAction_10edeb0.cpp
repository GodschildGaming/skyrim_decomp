// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10edeb0 hkLiquidAction::applyAction
// CI hash: 0x10edeb0 ?applyAction@hkLiquidAction@@UEAAXAEBUhkStepInfo@@@Z
// Adapted bodies: none
#include "hkLiquidAction_10edeb0.h"

// Wakes the body and applies the force at its position for the length of the step.
void hkLiquidAction::applyAction(const hkStepInfo& a_stepInfo)
{
    hkpRigidBody* const body = m_entity;
    const float deltaTime = a_stepInfo.m_deltaTime;
    hkVector4 position;
    _mm_store_ps(position.quad, _mm_loadu_ps(reinterpret_cast<const float*>(&body->motion.motionState.transform.origin)));  // all four lanes, without relying on alignment
    body->activate();
    body->GetRigidMotion()->ApplyForceAtPoint(deltaTime, m_force, position);
}
