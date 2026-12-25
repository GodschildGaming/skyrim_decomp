// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatBehaviorTreeNodeObjectBase_879640.h, CrashLogger PDB names, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: the body is the inline one in the merged CombatBehaviorSavedData.h, which this unit makes the compiler emit; compared with the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations, through the included header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// CombatBehaviorFleeToCover: EXE_RTTI; the template argument of the node classes, from CombatBehaviorSavedData.h
// LoadGame, object00, object08, object10: GUESS(low); the names CombatBehaviorSavedData.h gives them
// CombatBehaviorTreeNodeObjectBase, CombatBehaviorThread, BGSLoadGameBuffer: from the included headers, labelled there
#pragma once

#include <cstddef>

#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTreeNodeObjectBase_55fb00.h"

static_assert(offsetof(CombatBehaviorFleeToCover, object00) == 0x00, "CombatBehaviorFleeToCover::object00 offset");
static_assert(offsetof(CombatBehaviorFleeToCover, object08) == 0x08, "CombatBehaviorFleeToCover::object08 offset");
static_assert(offsetof(CombatBehaviorFleeToCover, object10) == 0x10, "CombatBehaviorFleeToCover::object10 offset");
