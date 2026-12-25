// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_80d6f0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17a1250, 0x17a1260, 0x17a1270, 0x17a1280, 0x17a1290); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatAimController, CombatDisableAimController, CombatMeleeAimController, CombatProjectileAimController, CombatTrackTargetAimController: EXE_RTTI
// GetCombatAimControllerClassKey_80da00, GetCombatDisableAimControllerClassKey_80da80, GetCombatMeleeAimControllerClassKey_80db00, GetCombatProjectileAimControllerClassKey_80db80, GetCombatTrackTargetAimControllerClassKey_80dc00: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory.h"
#include "CombatObjectFactoryTable_ad750.h"

#include <cstdint>

class CombatAimController;

// Returns the key made from the class name. The merged CombatAimController_80da00.h declares it as CombatAimController::GetClassType;
// it cannot be included beside the headers of the other classes here, which repeat its helper class.
std::uint32_t GetCombatAimControllerClassKey_80da00();  // 0x80da00, declared only

class CombatDisableAimController;

// Returns the key made from the class name. The merged CombatDisableAimController.h declares it as CombatDisableAimController::GetClassType;
// it cannot be included beside the headers of the other classes here, which repeat its helper class.
std::uint32_t GetCombatDisableAimControllerClassKey_80da80();  // 0x80da80, declared only

class CombatMeleeAimController;

// Returns the key made from the class name. The merged CombatMeleeAimController.h declares it as CombatMeleeAimController::GetClassType;
// it cannot be included beside the headers of the other classes here, which repeat its helper class.
std::uint32_t GetCombatMeleeAimControllerClassKey_80db00();  // 0x80db00, declared only

class CombatProjectileAimController;

// Returns the key made from the class name. The merged CombatProjectileAimController.h declares it as CombatProjectileAimController::GetClassType;
// it cannot be included beside the headers of the other classes here, which repeat its helper class.
std::uint32_t GetCombatProjectileAimControllerClassKey_80db80();  // 0x80db80, declared only

class CombatTrackTargetAimController;

// Returns the key made from the class name. The merged CombatTrackTargetAimController.h declares it as CombatTrackTargetAimController::GetClassType;
// it cannot be included beside the headers of the other classes here, which repeat its helper class.
std::uint32_t GetCombatTrackTargetAimControllerClassKey_80dc00();  // 0x80dc00, declared only
