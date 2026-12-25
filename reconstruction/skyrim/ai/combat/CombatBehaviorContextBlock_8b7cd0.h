// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorContextBlock_8b7cd0: EXE_RTTI STANDIN; CombatBehaviorContextBlock, whose node at 0x8817e0 calls this destructor, under a name of its own because the merged class keeps its storage as one block of bytes
// CombatBehaviorContextBlock_8b7cd0::unk00, CombatBehaviorContextBlock_8b7cd0::array18, CombatBehaviorContextBlock_8b7cd0::unk30, CombatBehaviorContextBlock_8b7cd0::object38, CombatBehaviorContextBlock_8b7cd0::unk40: GUESS(low); offsets are from the listing, the element type of the array is unknown
#pragma once

#include "../../../bscore/BSTArray.h"
#include "CombatBehaviorSavedData.h"
#include <cstddef>
#include <cstdint>

// The context the block behaviors run in. The merged CombatBehaviorContextBlock lacks the members at 18 and 38.
class CombatBehaviorContextBlock_8b7cd0
{
public:
    ~CombatBehaviorContextBlock_8b7cd0();

    std::uint8_t            unk00[0x18];  // 00
    BSTArray<void*>         array18;      // 18
    std::uint64_t           unk30;        // 30
    NiPointer<CombatObject> object38;     // 38
    std::uint64_t           unk40;        // 40
};
static_assert(offsetof(CombatBehaviorContextBlock_8b7cd0, array18) == 0x18, "CombatBehaviorContextBlock::array18 offset");
static_assert(offsetof(CombatBehaviorContextBlock_8b7cd0, object38) == 0x38, "CombatBehaviorContextBlock::object38 offset");
static_assert(sizeof(CombatBehaviorContextBlock_8b7cd0) == sizeof(CombatBehaviorContextBlock), "the size of the merged class");
