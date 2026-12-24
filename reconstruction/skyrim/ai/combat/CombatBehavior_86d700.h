// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// CombatBehavior::CheckTargetChanged: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); both name it, and the community header declares it as a non-static bool member
// CombatBehavior, CombatBehaviorAccessors: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); empty classes there
// CombatBehaviorThread: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); only the members the compared code uses are declared
// CombatBehaviorThread::State, CombatBehaviorThread::State::kUpdating, CombatBehaviorThread::state, CombatBehaviorThread::controller: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); state at 0x14C and controller at 0x158 (RE/C/CombatBehaviorThread.h)
// CombatBehaviorThread::GetInitialUpdate: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim/ai/combat/CombatBehaviorThread_873040.h
// CombatBehaviorController: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); only combatController is declared
// CombatBehaviorController::combatController: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); at 0x20 (RE/C/CombatBehaviorController.h)
// CombatController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the two handles the compared code reads are declared
// CombatController::targetHandle, CombatController::previousTargetHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x2C and 0x30 (RE/C/CombatController.h), declared here as plain 32-bit handle values instead of ActorHandle
// g_currentThread_tls_0x6a0: GUESS(low); the running behaviour thread in thread-local storage, named as in the merged unit skyrim/ai/combat/CombatBehaviorThread.h
// unk000, unk150, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatController
{
public:
    std::uint8_t  unk00[0x2C];           // 00
    std::uint32_t targetHandle;          // 2C
    std::uint32_t previousTargetHandle;  // 30
};
static_assert(offsetof(CombatController, targetHandle) == 0x2C, "CombatController::targetHandle offset");
static_assert(offsetof(CombatController, previousTargetHandle) == 0x30, "CombatController::previousTargetHandle offset");

class CombatBehaviorController
{
public:
    std::uint8_t      unk00[0x20];       // 00
    CombatController* combatController;  // 20
};
static_assert(offsetof(CombatBehaviorController, combatController) == 0x20, "CombatBehaviorController::combatController offset");

class CombatBehaviorThread
{
public:
    enum class State : std::int32_t
    {
        kUpdating = 1
    };

    bool GetInitialUpdate() const;  // callee at 0x873040

    std::uint8_t              unk000[0x14C];  // 000
    State                     state;          // 14C
    std::uint8_t              unk150[0x8];    // 150
    CombatBehaviorController* controller;     // 158
};
static_assert(offsetof(CombatBehaviorThread, state) == 0x14C, "CombatBehaviorThread::state offset");
static_assert(offsetof(CombatBehaviorThread, controller) == 0x158, "CombatBehaviorThread::controller offset");

extern __declspec(thread) CombatBehaviorThread* g_currentThread_tls_0x6a0;

class CombatBehaviorAccessors
{
public:
};

class CombatBehavior : public CombatBehaviorAccessors
{
public:
    bool CheckTargetChanged();  // compared: 0x86d700
};
