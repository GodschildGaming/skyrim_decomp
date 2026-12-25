// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorReturnToCombatArea, CombatBehaviorTreeNodeObjectBase: EXE_RTTI
// CombatBehaviorReturnToCombatArea::Update: GUESS(low); the body the update slot of its node runs, 0x8c2830
// CombatArea8bc610, CombatArea8bc610::unk10, CombatArea8bc610::unk2C, kPathFailed: GUESS(low); the offset and the constants are from the listing
#pragma once

#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTreeNodeObjectBase_879640.h"
#include <cstddef>
#include <cstdint>

// guess: the object the behavior keeps next to its path; only the flag the update clears is known.
class CombatArea8bc610 : public CombatObject
{
public:
    std::uint8_t unk10[0x1C];  // 10
    bool         unk2C;        // 2C
};
static_assert(offsetof(CombatArea8bc610, unk2C) == 0x2C, "CombatArea8bc610::unk2C offset");
