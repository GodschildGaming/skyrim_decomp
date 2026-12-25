// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorSavedData.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: from the pinned image listing; the body has the form of the inline LoadGame functions in the merged CombatBehaviorSavedData.h, the class and its members are the ones CombatBehaviorSavedData.h declares
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorChase: EXE_RTTI; the template argument of the node whose merged reader at 0x89df70 calls this function
// LoadGame, object00, object08, object10, object18: GUESS(low); the names CombatBehaviorSavedData.h gives them
// BGSLoadGameBuffer, BGSLoadGameBuffer::LoadObject, CombatObject, NiPointer: from CombatBehaviorSavedData.h and the headers it includes, labelled there
#pragma once

#include <cstddef>

#include "CombatBehaviorSavedData.h"

static_assert(offsetof(CombatBehaviorChase, object00) == 0x00, "CombatBehaviorChase::object00 offset");
static_assert(offsetof(CombatBehaviorChase, object08) == 0x08, "CombatBehaviorChase::object08 offset");
static_assert(offsetof(CombatBehaviorChase, object10) == 0x10, "CombatBehaviorChase::object10 offset");
static_assert(offsetof(CombatBehaviorChase, object18) == 0x18, "CombatBehaviorChase::object18 offset");
