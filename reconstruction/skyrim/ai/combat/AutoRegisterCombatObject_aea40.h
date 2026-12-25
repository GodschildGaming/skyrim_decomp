// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; a repository layout through the merged Function_80d6f0.h).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x17a1c00 (skyrim/ai/combat/AutoRegisterCombatObject_17a1c00.cpp); the constructor argument is original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatThreat: EXE_RTTI
// GetCombatThreatClassKey_865ce0: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory.h"
#include "CombatObjectFactoryMap_aea40.h"

#include <cstdint>

class CombatThreat;

// Returns the key made from the class name. The merged Owner865ce0.h declares it as
// a member that needs an object; the call here has none.
std::uint32_t GetCombatThreatClassKey_865ce0();  // 0x865ce0, declared only
