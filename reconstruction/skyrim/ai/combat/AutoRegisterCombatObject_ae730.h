// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_80d6f0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17a1b10, 0x17a1b20, 0x17a1b30); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatTargetLocation, CombatTargetLocationSearch, CombatTargetLocationSearchResult: EXE_RTTI
// GetCombatTargetLocationClassKey_8611c0, GetCombatTargetLocationSearchClassKey_861240, GetCombatTargetLocationSearchResultClassKey_8612c0: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory.h"
#include "CombatObjectFactoryTable_ad750.h"

#include <cstdint>

class CombatTargetLocation;

// Returns the key made from the class name. The merged CombatTargetLocation.h declares it as CombatTargetLocation::GetClassType;
// it cannot be included beside the headers of the other classes here, which repeat its helper class.
std::uint32_t GetCombatTargetLocationClassKey_8611c0();  // 0x8611c0, declared only

class CombatTargetLocationSearch;

// Returns the key made from the class name. The merged CombatTargetLocationSearch.h declares it as CombatTargetLocationSearch::GetClassType;
// it cannot be included beside the headers of the other classes here, which repeat its helper class.
std::uint32_t GetCombatTargetLocationSearchClassKey_861240();  // 0x861240, declared only

class CombatTargetLocationSearchResult;

// Returns the key made from the class name. The merged CombatTargetLocationSearchResult.h declares it as CombatTargetLocationSearchResult::GetClassType;
// it cannot be included beside the headers of the other classes here, which repeat its helper class.
std::uint32_t GetCombatTargetLocationSearchResultClassKey_8612c0();  // 0x8612c0, declared only
