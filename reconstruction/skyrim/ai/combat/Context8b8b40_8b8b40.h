// Source exposure: mixed (the pinned image listing; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing on the merged combat headers; the lock on the attacker follows the merged unit skyrim/ai/combat/CombatBehaviorAttack_8b9770
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there; CombatController, CombatActorLock, Actor: from the merged header CombatActorRef.h, labelled there
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header
// Context8b8b40, Context8b8b40::Function8b8b40: STANDIN GUESS(low); named as in the merged CombatBehaviorAttack_8b9770.h, which declares the class without members; the class of the attack behaviors' context is not known
// Context8b8b40::unk00, Context8b8b40::time08, g_currentAITime324430c, a_subject: GUESS(low); the global is named as in the merged unit skyrim/ai/AIProcess_6f2560.h
// IsMovementAnimationDriven: CRASHLOGGER_PDB(59818@2026.10.24); Actor::IsMovementAnimationDriven at 0x687ac0 there; declared as a free function taking the actor so that this unit leaves the shared CombatActorRef.h, which declares Actor, unchanged
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../generated/crashlogger_pdb/types/CombatBehaviorController.h"
#include "CombatActorRef.h"
#include "CombatBehaviorThread.h"

bool IsMovementAnimationDriven(const Actor* a_subject);  // callee at 0x687ac0, declared only

extern float g_currentAITime324430c;  // 0x324430c

// The context the attack behaviors run in, up to the one member the compared function writes.
class Context8b8b40
{
public:
    void Function8b8b40();  // compared: 0x8b8b40

    std::uint8_t unk00[0x08];  // 00
    float        time08;       // 08
};
static_assert(offsetof(Context8b8b40, time08) == 0x08, "Context8b8b40::time08 offset");
