// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatController, CombatState: CRASHLOGGER_PDB(59818@2026.10.24); the classes that the two views stand for
// CombatGroup, CombatController::combatGroup, CombatController::state, CombatState::isFleeing, CombatState::isDetected: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatController_8339e0, CombatState_8339e0, CombatState_8339e0::unk00, Function8339e0: GUESS(low); the owner is a guess from the state pointer at 0x08 and from the neighbouring function 0x8339d0, which hands the same pointer to 0x856750
#pragma once

#include <cstddef>

class CombatGroup;

// The start of the combat state. The merged CombatState declares these bytes as unknown.
class CombatState_8339e0
{
public:
    float unk00;      // 00
    bool isFleeing;   // 04
    bool isDetected;  // 05
};
static_assert(offsetof(CombatState_8339e0, isDetected) == 0x05, "CombatState_8339e0::isDetected offset");

// The start of the combat controller. The merged CombatController declares the state as an untyped pointer.
class CombatController_8339e0
{
public:
    bool Function8339e0() const;  // compared: 0x8339e0

    CombatGroup* combatGroup;   // 00
    CombatState_8339e0* state;  // 08
};
static_assert(offsetof(CombatController_8339e0, state) == 0x08, "CombatController_8339e0::state offset");
