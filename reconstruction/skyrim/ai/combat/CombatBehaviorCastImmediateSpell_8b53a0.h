// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorCastImmediateSpell_8b53a0: EXE_RTTI STANDIN; CombatBehaviorCastImmediateSpell under a name of its own, because the merged class defines the exit inline
// CombatBehaviorCastImmediateSpell_8b53a0::Exit: GUESS(low); named after the node slot with the same body; the function lies between other bodies of the class, right after its enter at 0x8b5180
#pragma once

#include "CombatBehaviorSavedData.h"

// The merged CombatBehaviorCastImmediateSpell lacks an out-of-line Exit.
class CombatBehaviorCastImmediateSpell_8b53a0 : public CombatBehaviorCastImmediateSpell
{
public:
    void Exit();
};
