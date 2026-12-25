// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorLand_8af2b0: EXE_RTTI STANDIN; CombatBehaviorLand, whose nodes at 0x8b0af0 and 0x8b0b20 call this destructor, under a name of its own because the merged class declares none
// CombatBehaviorLand_8af2b0::object00, CombatBehaviorLand_8af2b0::object08, CombatBehaviorLand_8af2b0::distance: GUESS(low); as in the merged CombatBehaviorLand
#pragma once

#include "CombatBehaviorSavedData.h"
#include <cstddef>

// The landing behavior, counted while it lives. The merged CombatBehaviorLand lacks a declared destructor.
class CombatBehaviorLand_8af2b0 : public CombatBehaviorInstanceCount<CombatBehaviorLand>
{
public:
    ~CombatBehaviorLand_8af2b0();

    NiPointer<CombatObject> object00;  // 00
    NiPointer<CombatObject> object08;  // 08
    float                   distance;  // 10
};
static_assert(sizeof(CombatBehaviorLand_8af2b0) == 0x18, "the size its node takes off the stack");
