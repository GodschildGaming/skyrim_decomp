// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// CombatBehaviorContextCloseMovement, CombatBehaviorContextCloseMovement::CheckShouldFallbackToRanged: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorThread: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); only controller is declared
// CombatBehaviorThread::controller: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); at 0x158 (RE/C/CombatBehaviorThread.h)
// CombatBehaviorController: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); only combatController is declared
// CombatBehaviorController::combatController: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); at 0x20 (RE/C/CombatBehaviorController.h)
// CombatController, CombatInventory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// CombatController::inventory: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x10 (RE/C/CombatController.h)
// CombatInventory::unk1A4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x1A4 (RE/C/CombatInventory.h), where it is a 32-bit integer; the compared code reads it as a float
// CombatInventory::Function825400: GUESS(low); a callee on the inventory whose boolean result is returned
// g_currentThread_tls_0x6a0: GUESS(low); the running behaviour thread in thread-local storage, named as in the merged unit skyrim/ai/combat/CombatBehaviorThread.h
// g_fallbackDistance20a1f48: GUESS(low); a writable float global the inventory value must exceed, named by its use and address
// unk000, unk00, result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatInventory
{
public:
    bool Function825400();  // callee at 0x825400

    std::uint8_t unk000[0x1A4];  // 000
    float        unk1A4;         // 1A4
};
static_assert(offsetof(CombatInventory, unk1A4) == 0x1A4, "CombatInventory::unk1A4 offset");

class CombatController
{
public:
    std::uint8_t     unk00[0x10];  // 00
    CombatInventory* inventory;    // 10
};
static_assert(offsetof(CombatController, inventory) == 0x10, "CombatController::inventory offset");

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
    std::uint8_t              unk000[0x158];  // 000
    CombatBehaviorController* controller;     // 158
};
static_assert(offsetof(CombatBehaviorThread, controller) == 0x158, "CombatBehaviorThread::controller offset");

extern __declspec(thread) CombatBehaviorThread* g_currentThread_tls_0x6a0;

// The distance the inventory value must exceed; a writable global.
extern float g_fallbackDistance20a1f48;

class CombatBehaviorContextCloseMovement
{
public:
    bool CheckShouldFallbackToRanged();  // compared: 0x882920
};
