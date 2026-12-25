// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorFlee_8a0d20: EXE_RTTI STANDIN; CombatBehaviorFlee under a name of its own, because the merged class defines the load inline
// CombatBehaviorFlee_8a0d20::LoadGame: GUESS(low); named after the node slot with the same body; the function lies between other bodies of the class, right after its save at 0x8a0cd0
#pragma once

#include "CombatBehaviorSavedData.h"

// The merged CombatBehaviorFlee lacks an out-of-line LoadGame.
class CombatBehaviorFlee_8a0d20 : public CombatBehaviorFlee
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);
};
