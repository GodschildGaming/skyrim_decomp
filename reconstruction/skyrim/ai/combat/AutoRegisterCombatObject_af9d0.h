// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; a repository layout through the merged Function_80d6f0.h).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x17a24d0 (skyrim/ai/combat/AutoRegisterCombatObject_17a24d0.cpp); the constructor argument is original, from the pinned image listing; stamped as a twin of 0xaea40 (skyrim/ai/combat/AutoRegisterCombatObject_aea40), same change
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DiveBombSpeedController: EXE_RTTI
// GetDiveBombSpeedControllerClassKey_8b0d30: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory.h"
#include "CombatObjectFactoryMap_aea40.h"

#include <cstdint>

class DiveBombSpeedController;

// Returns the key made from the class name. The merged Owner8b0d30.h declares it as
// a member that needs an object; the call here has none.
std::uint32_t GetDiveBombSpeedControllerClassKey_8b0d30();  // 0x8b0d30, declared only
