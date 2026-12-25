// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing on the merged combat headers; the lock on the attacker follows the merged unit skyrim/ai/combat/CombatBehaviorAttack_8b9770
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorThread, g_currentThread_tls_0x6a0, CombatBehaviorThread::Ascend: from the merged header CombatBehaviorThread.h, labelled there; CombatController, CombatActorLock, Actor, Actor::actorState2: from the merged header CombatActorRef.h, labelled there
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header
// CombatBehaviorEquipSpell_88d680: EXE_RTTI STANDIN; the class CombatBehaviorEquipSpell of the image, see the comment at the class
// CombatBehaviorEquipSpell_88d680::Update: GUESS(low); the name the merged CombatBehaviorTreeNodeObjectBase_879640.h gives it
// WEAPON_STATE, kDrawn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the state the code compares with
// kWeaponStateMask, kWeaponStateShift: GUESS(low); the place of the weapon state in the actor's second state word, as CommonLibSSE-NG's bit fields give it
#pragma once

#include <cstdint>

#include "../../../generated/crashlogger_pdb/types/CombatBehaviorController.h"
#include "CombatActorRef.h"
#include "CombatBehaviorThread.h"

enum class WEAPON_STATE : std::uint32_t
{
    kDrawn = 3
};

// Bits 5 to 7 of the actor's second state word hold the weapon state.
constexpr std::uint32_t kWeaponStateShift = 5;
constexpr std::uint32_t kWeaponStateMask = 7u << kWeaponStateShift;

// The behavior that waits until a spell is equipped. Slot 04 of the image's node class
// CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipSpell> (0x87da10) jumps to this function. The merged
// CombatBehaviorTreeNodeObjectBase_879640.h declares the class, but it cannot be included with CombatActorRef.h: each
// has its own CombatController, and only the second types the attacker.
class CombatBehaviorEquipSpell_88d680
{
public:
    void Update();  // compared: 0x88d680
};
