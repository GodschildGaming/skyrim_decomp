// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing on the merged combat headers; the lock on the attacker follows the merged unit skyrim/ai/combat/CombatBehaviorAttack_8b9770
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there; CombatController, CombatActorLock, Actor: from the merged header CombatActorRef.h, labelled there
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header
// CombatBehaviorPerchAttack_8ac450: STANDIN GUESS(medium); the class CombatBehaviorPerchAttack of the image, see the comment at the class
// CombatBehaviorPerchAttack_8ac450::Exit: GUESS(low); the name the merged CombatBehaviorSavedData.h gives it
// AITimer_8ac450, AITimer_8ac450::aiTimer, AITimer_8ac450::timer: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class AITimer, with the address added because other units define it with members this one does not need
// CombatBehaviorPerchAttack_8ac450::unk00, CombatBehaviorPerchAttack_8ac450::timer10, CombatBehaviorPerchAttack_8ac450::timer18, Function679590, a_subject: GUESS(low); 0x679590 is an Actor function without a known name, declared as a free function so that this unit leaves the shared CombatActorRef.h unchanged
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../generated/crashlogger_pdb/types/CombatBehaviorController.h"
#include "CombatActorRef.h"
#include "CombatBehaviorThread.h"

void Function679590(Actor* a_subject);  // callee at 0x679590, declared only

struct AITimer_8ac450
{
    float aiTimer;  // 00
    float timer;    // 04
};

// The perch attack behavior. The node class CombatBehaviorTreeNodeObjectBase<CombatBehaviorPerchAttack> has the same body
// inline at the start of its slot 03 (0x8b0bf0), which then destroys the behavior. The merged CombatBehaviorSavedData.h
// declares the class, but it cannot be included with CombatActorRef.h: each has its own CombatController, and only the
// second types the attacker this function reads.
class CombatBehaviorPerchAttack_8ac450
{
public:
    void Exit();  // compared: 0x8ac450

    std::uint8_t   unk00[0x10];  // 00
    AITimer_8ac450 timer10;      // 10
    AITimer_8ac450 timer18;      // 18
};
static_assert(offsetof(CombatBehaviorPerchAttack_8ac450, timer10) == 0x10, "CombatBehaviorPerchAttack_8ac450::timer10 offset");
static_assert(offsetof(CombatBehaviorPerchAttack_8ac450, timer18) == 0x18, "CombatBehaviorPerchAttack_8ac450::timer18 offset");
static_assert(sizeof(CombatBehaviorPerchAttack_8ac450) == 0x20, "CombatBehaviorPerchAttack_8ac450 size");
