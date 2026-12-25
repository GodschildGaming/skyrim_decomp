// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, its template is in CombatBehaviorTreeNodeObject_55f3e0.h
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeNodeObject: EXE_RTTI
// CoverLocation8a7440, CoverLocation8a7440::unk10, CoverLocation8a7440::flags: GUESS(low)
// CombatBehaviorHide::Enter: GUESS(low); the body is written from the pinned image listing
#pragma once

#include "CombatActorLock.h"
#include "CombatBehaviorTreeNodeObject_55f3e0.h"

// Guess from the use alone: the place a hiding actor picked.
class CoverLocation8a7440 : public CombatObject
{
public:
    std::uint8_t unk10[0x84];  // 10
    std::uint8_t flags;        // 94
};

// Draws the attacker's weapon, after a call on the controller when the place it hides at has its first flag set.
inline void CombatBehaviorHide::Enter()
{
    CombatActorLock attacker(GetAttackerRef(GetCombatController()));
    const CoverLocation8a7440* const cover =
        static_cast<CoverLocation8a7440*>(g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextHide>()->data.get());
    if (cover && (cover->flags & 1) != 0) {
        GetCombatController()->Function561bf0(1);
    }
    attacker.actor->DrawWeaponMagicHands(true);
}
