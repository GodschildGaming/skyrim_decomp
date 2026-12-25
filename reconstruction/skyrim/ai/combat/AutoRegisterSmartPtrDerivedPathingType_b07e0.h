// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_4e33a0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17a2c10, 0x17a2c20, 0x17a2c40); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingRequestAdapter, CombatPathingRequestMultiGoal, CombatPathingRequestStandard: EXE_RTTI
// GetCombatPathingRequestAdapterClassKey_8e7bd0, GetCombatPathingRequestMultiGoalClassKey_8e7c60, GetCombatPathingRequestStandardClassKey_8e7cf0: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory.h"
#include "CombatPathingRequestFactoryTable_b07e0.h"

#include <cstdint>

class CombatPathingRequestAdapter;

// Returns the key made from the class name. The merged Owner8e7bd0.h cannot be included here: it and
// the header of the merged table each declare BSCRC32.
std::uint32_t GetCombatPathingRequestAdapterClassKey_8e7bd0();  // 0x8e7bd0, declared only

class CombatPathingRequestMultiGoal;

// Returns the key made from the class name. The merged Owner8e7c60.h cannot be included here: it and
// the header of the merged table each declare BSCRC32.
std::uint32_t GetCombatPathingRequestMultiGoalClassKey_8e7c60();  // 0x8e7c60, declared only

class CombatPathingRequestStandard;

// Returns the key made from the class name. The merged Owner8e7cf0.h cannot be included here: it and
// the header of the merged table each declare BSCRC32.
std::uint32_t GetCombatPathingRequestStandardClassKey_8e7cf0();  // 0x8e7cf0, declared only
