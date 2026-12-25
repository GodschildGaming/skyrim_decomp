// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; a repository layout through the merged Function_4e2a80.h).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x17a28b0 (skyrim/ai/combat/AutoRegisterCreator_17a28b0.cpp); the constructor argument is original, from the pinned image listing; stamped as a twin of 0xaea40 (skyrim/ai/combat/AutoRegisterCombatObject_aea40), same change
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatSearchLockData: EXE_RTTI
// GetCombatSearchLockDataClassKey_8cfb90: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory.h"
#include "PathingLockDataFactoryTable_b0250.h"

#include <cstdint>

class CombatSearchLockData;

// Returns the key made from the class name. The merged Owner8cfb90.h cannot be included here: it and
// the header of the merged table each declare BSCRC32.
std::uint32_t GetCombatSearchLockDataClassKey_8cfb90();  // 0x8cfb90, declared only
