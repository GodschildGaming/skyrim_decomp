// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorStrafe_8c44d0: EXE_RTTI STANDIN; CombatBehaviorStrafe under a name of its own, because the merged class defines the update inline
// CombatBehaviorStrafe_8c44d0::Update: GUESS(low); named after the node slot with the same body; the function lies between other bodies of the class, 0x8c40a0 and 0x8c4550
#pragma once

#include "CombatBehaviorTreeNodeObjectBase_879640.h"

// The merged CombatBehaviorStrafe lacks an out-of-line Update.
class CombatBehaviorStrafe_8c44d0 : public CombatBehaviorStrafe
{
public:
    void Update();
};
