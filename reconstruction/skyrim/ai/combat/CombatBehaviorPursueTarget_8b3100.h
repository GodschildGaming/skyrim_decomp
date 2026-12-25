// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorPursueTarget_8b3100: EXE_RTTI STANDIN; CombatBehaviorPursueTarget under a name of its own, because the merged class only inherits the update
// CombatBehaviorPursueTarget_8b3100::Update: GUESS(low); named after the node slot with the same body; the function lies between other bodies of the class, 0x8b2f60 and 0x8b3170
#pragma once

#include "CombatBehaviorTreeNodeObjectBase_879640.h"

// The merged CombatBehaviorPursueTarget lacks an out-of-line Update.
class CombatBehaviorPursueTarget_8b3100 : public CombatBehaviorPursueTarget
{
public:
    void Update();
};
