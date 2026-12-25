// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_80d6f0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17a1360, 0x17a1370, 0x17a1380, 0x17a1390); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatCoverLocation, CombatCoverSearch, CombatCoverSearchDebugData, CombatCoverSearchResult: EXE_RTTI
// GetCombatCoverLocationClassKey_816c80, GetCombatCoverSearchClassKey_816d00, GetCombatCoverSearchDebugDataClassKey_816d80, GetCombatCoverSearchResultClassKey_816e00: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory.h"
#include "CombatObjectFactoryTable_ad750.h"

#include <cstdint>

class CombatCoverLocation;

// Returns the key made from the class name. The merged Owner816c80.h declares it as
// a member that needs an object; the call here has none.
std::uint32_t GetCombatCoverLocationClassKey_816c80();  // 0x816c80, declared only

class CombatCoverSearch;

// Returns the key made from the class name. The merged Owner816d00.h declares it as
// a member that needs an object; the call here has none.
std::uint32_t GetCombatCoverSearchClassKey_816d00();  // 0x816d00, declared only

class CombatCoverSearchDebugData;

// Returns the key made from the class name. The merged Owner816d80.h declares it as
// a member that needs an object; the call here has none.
std::uint32_t GetCombatCoverSearchDebugDataClassKey_816d80();  // 0x816d80, declared only

class CombatCoverSearchResult;

// Returns the key made from the class name. The merged CombatCoverSearchResult.h declares it as
// a member that needs an object; the call here has none.
std::uint32_t GetCombatCoverSearchResultClassKey_816e00();  // 0x816e00, declared only
