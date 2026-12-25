// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the node template is the one in the shared header, the context it holds is written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeCreateContextNodeBase, CombatBehaviorContextMelee: EXE_RTTI
// CombatBehaviorTreeCreateContextNodeBase::Exit: CRASHLOGGER_PDB(59818@2026.10.24); a slot of the PDB's CombatBehaviorTreeNode
// CombatBehaviorContextMelee::unk00, CombatBehaviorContextMelee::array18, CombatBehaviorContextMelee::unk30, CombatBehaviorContextMelee::object38: GUESS(low); offsets and the total size are from the listing, the element type of the array is unknown
#pragma once

#include "../../../bscore/BSTArray.h"
#include "CombatBehaviorTreeNodeObjectBase_879640.h"
#include <cstddef>
#include <cstdint>

// The context the melee behaviors run in; only the members its destruction touches are typed.
class CombatBehaviorContextMelee
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    std::uint8_t            unk00[0x18];  // 00
    BSTArray<void*>         array18;      // 18
    std::uint64_t           unk30;        // 30
    NiPointer<CombatObject> object38;     // 38
};
static_assert(offsetof(CombatBehaviorContextMelee, array18) == 0x18, "CombatBehaviorContextMelee::array18 offset");
static_assert(offsetof(CombatBehaviorContextMelee, object38) == 0x38, "CombatBehaviorContextMelee::object38 offset");
static_assert(sizeof(CombatBehaviorContextMelee) == 0x40, "the size the node takes off the stack");
