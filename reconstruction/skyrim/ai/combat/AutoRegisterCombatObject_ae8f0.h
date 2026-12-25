// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_80d6f0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17a1b90, 0x17a1ba0); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatTargetSelectorFixed, CombatTargetSelectorStandard: EXE_RTTI
// GetCombatTargetSelectorFixedClassKey_8632b0, GetCombatTargetSelectorStandardClassKey_863330: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory.h"
#include "CombatObjectFactoryTable_ad750.h"

#include <cstdint>

class CombatTargetSelectorFixed;

// Returns the key made from the class name. The merged CombatTargetSelectorFixed.h declares it as CombatTargetSelectorFixed::GetClassType;
// it cannot be included beside the headers of the other classes here, which repeat its helper class.
std::uint32_t GetCombatTargetSelectorFixedClassKey_8632b0();  // 0x8632b0, declared only

class CombatTargetSelectorStandard;

// Returns the key made from the class name. The merged Owner863330.h declares it as
// a member that needs an object; the call here has none.
std::uint32_t GetCombatTargetSelectorStandardClassKey_863330();  // 0x863330, declared only
