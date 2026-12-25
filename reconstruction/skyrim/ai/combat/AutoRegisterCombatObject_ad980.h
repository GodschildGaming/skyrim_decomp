// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_80d6f0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17a12a0, 0x17a12b0, 0x17a12c0, 0x17a12d0); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatAreaHoldPosition, CombatAreaRadius, CombatAreaReference, CombatAreaStandard: EXE_RTTI
// GetCombatAreaHoldPositionClassKey_810030, GetCombatAreaRadiusClassKey_8100b0, GetCombatAreaReferenceClassKey_810130, GetCombatAreaStandardClassKey_8101b0: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory.h"
#include "CombatObjectFactoryTable_ad750.h"

#include <cstdint>

class CombatAreaHoldPosition;

// Returns the key made from the class name. The merged CombatAreaHoldPosition.h declares it as CombatAreaHoldPosition::GetClassType;
// it cannot be included beside the headers of the other classes here, which repeat its helper class.
std::uint32_t GetCombatAreaHoldPositionClassKey_810030();  // 0x810030, declared only

class CombatAreaRadius;

// Returns the key made from the class name. The merged Owner8100b0.h declares it as
// a member that needs an object; the call here has none.
std::uint32_t GetCombatAreaRadiusClassKey_8100b0();  // 0x8100b0, declared only

class CombatAreaReference;

// Returns the key made from the class name. The merged CombatAreaReference.h declares it as CombatAreaReference::GetClassType;
// it cannot be included beside the headers of the other classes here, which repeat its helper class.
std::uint32_t GetCombatAreaReferenceClassKey_810130();  // 0x810130, declared only

class CombatAreaStandard;

// Returns the key made from the class name. The merged CombatAreaStandard.h declares it as CombatAreaStandard::GetClassType;
// it cannot be included beside the headers of the other classes here, which repeat its helper class.
std::uint32_t GetCombatAreaStandardClassKey_8101b0();  // 0x8101b0, declared only
