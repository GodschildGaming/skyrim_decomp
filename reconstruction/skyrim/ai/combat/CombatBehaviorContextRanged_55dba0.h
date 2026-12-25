// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing on the merged combat headers; the lock on the attacker follows the merged unit skyrim/ai/combat/CombatBehaviorAttack_8b9770
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there; CombatController, CombatActorLock, Actor, Actor::actorState1: from the merged header CombatActorRef.h, labelled there
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header
// CombatProjectileAimController, CombatProjectileAimController::Function80c230, CombatProjectileAimController::flags: from the merged header CombatProjectileAimController_80c230.h, labelled there
// CombatBehaviorContextRanged: STANDIN EXE_RTTI; the template argument of the image's node class CombatBehaviorTreeCreateContextNodeBase, see the comment at the class
// CombatBehaviorContextRanged::Function55dba0, CombatBehaviorContextRanged::Function55dc90, CombatBehaviorContextRanged::aimController, kAimFlag40, kAimFlag100, SetAimFlag, a_controller, a_flag, a_set, aim: GUESS(low)
// CombatAnimation: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatAnimation::Function80e4c0, CombatAnimation::Index, CombatAnimation::Index::kUnk6, CombatAnimation::Index::kUnk7, a_subject, a_animation, played, kAttackStateShift: GUESS(low); 0x80e4c0 builds a CombatAnimation for the actor from a table indexed by its second argument
// ATTACK_STATE_ENUM, kBowDraw, kBowAttached, kBowDrawn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the three states the code tests; signed here, as the compared range check shows, where CommonLibSSE-NG has an unsigned type
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../generated/crashlogger_pdb/types/CombatBehaviorController.h"
#include "CombatActorRef.h"
#include "CombatBehaviorThread.h"
#include "CombatProjectileAimController_80c230.h"

enum class ATTACK_STATE_ENUM : std::int32_t
{
    kBowDraw = 8,
    kBowAttached = 9,
    kBowDrawn = 10
};

// The attack state is the top four bits of the actor's first state word.
constexpr std::uint32_t kAttackStateShift = 28;

// Two flags of the aim controller whose meaning is unknown; its function at 0x80c230 sets the first and clears the second.
constexpr std::uint32_t kAimFlag40 = 0x40;
constexpr std::uint32_t kAimFlag100 = 0x100;

// Sets or clears one flag of the aim controller.
inline void SetAimFlag(CombatProjectileAimController& a_controller, std::uint32_t a_flag, bool a_set)
{
    if (a_set) {
        a_controller.flags |= a_flag;
    } else {
        a_controller.flags &= ~a_flag;
    }
}

class CombatAnimation
{
public:
    enum class Index : std::int32_t
    {
        kUnk6 = 6,
        kUnk7 = 7
    };

    static bool Function80e4c0(Actor* a_subject, Index a_animation);  // callee at 0x80e4c0, declared only
};

// The context of the ranged attack behaviors. The merged CombatBehaviorSavedData.h declares the class too, but it cannot be
// included with CombatActorRef.h: each has its own CombatController, and only the second types the attacker. It also
// calls the first member a weapon; the calls on it here and in 0x55dfa0 are to CombatProjectileAimController functions.
class CombatBehaviorContextRanged
{
public:
    bool Function55dba0();  // compared: 0x55dba0
    void Function55dc90();  // compared: 0x55dc90

    CombatProjectileAimController* aimController;  // 00
};
static_assert(sizeof(CombatBehaviorContextRanged) == 0x08, "CombatBehaviorContextRanged size");
