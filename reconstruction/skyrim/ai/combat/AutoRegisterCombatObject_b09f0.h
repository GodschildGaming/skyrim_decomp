// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; a repository layout through the merged Function_80d6f0.h).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x17a2c60 (skyrim/ai/combat/AutoRegisterCombatObject_17a2c60.cpp); the constructor argument is original, from the pinned image listing; stamped as a twin of 0xaea40 (skyrim/ai/combat/AutoRegisterCombatObject_aea40), same change
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingDebugData: EXE_RTTI
// GetCombatPathingDebugDataClassKey_8e7ac0: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory.h"
#include "CombatObjectFactoryMap_aea40.h"

#include <cstdint>

class CombatPathingDebugData;

// Returns the key made from the class name. The merged Owner8e7ac0.h declares it as
// a member that needs an object; the call here has none.
std::uint32_t GetCombatPathingDebugDataClassKey_8e7ac0();  // 0x8e7ac0, declared only
