// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_80d6f0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17a2cf0, 0x17a2d00, 0x17a2d10, 0x17a2d20, 0x17a2d30, 0x17a2d40, 0x17a2d50, 0x17a2d60, 0x17a2d70, 0x17a2d80, 0x17a2d90, 0x17a2da0, 0x17a2db0, 0x17a2dc0, 0x17a2dd0); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatApproachTargetSpeedController, CombatPathDestinationLocation, CombatPathDestinationLocations, CombatPathDestinationNone, CombatPathDestinationRef, CombatPathDestinationRefs, CombatPathRequestFlight, CombatPathRequestFlyingAttack, CombatPathRequestHover, CombatPathRequestLanding, CombatPathRequestMultiGoal, CombatPathRequestOrbit, CombatPathRequestRotatePath, CombatPathRequestStandard, CombatPathRequestStraightPath, CombatPathRequestWeightedMultiGoal, CombatPathT: EXE_RTTI
// GetCombatApproachTargetSpeedControllerClassKey_8f07b0, GetCombatPathT_CombatPathRequestFlyingAttack_CombatPathDestinationNoneClassKey_8efe00, GetCombatPathT_CombatPathRequestHover_CombatPathDestinationNoneClassKey_8efef0, GetCombatPathT_CombatPathRequestLanding_CombatPathDestinationLocationClassKey_8effe0, GetCombatPathT_CombatPathRequestOrbit_CombatPathDestinationLocationClassKey_8f01f0, GetCombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocationClassKey_8f02e0, GetCombatPathT_CombatPathRequestStraightPath_CombatPathDestinationLocationClassKey_8f04f0: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory.h"
#include "CombatObjectFactoryTable_ad750.h"
#include "../../../unmapped/support/Obj8efce0.h"
#include "../../../unmapped/support/Obj8efd70.h"
#include "../../../unmapped/support/Obj8f00d0.h"
#include "../../../unmapped/support/Obj8f0160.h"
#include "../../../unmapped/support/Obj8f03d0.h"
#include "../../../unmapped/support/Obj8f0460.h"
#include "../../../unmapped/support/Obj8f05e0.h"
#include "../../../unmapped/support/Obj8f0670.h"

#include <cstdint>

class CombatApproachTargetSpeedController;

// Returns the key made from the class name. The merged Owner8f07b0.h declares it as
// a member that needs an object; the call here has none.
std::uint32_t GetCombatApproachTargetSpeedControllerClassKey_8f07b0();  // 0x8f07b0, declared only

class CombatPathDestinationLocation;
class CombatPathRequestFlight;
template <class Request, class Destination>
class CombatPathT;

class CombatPathDestinationRef;

class CombatPathDestinationNone;
class CombatPathRequestFlyingAttack;

// Returns the key made from the class name.
std::uint32_t GetCombatPathT_CombatPathRequestFlyingAttack_CombatPathDestinationNoneClassKey_8efe00();  // 0x8efe00, declared only

class CombatPathRequestHover;

// Returns the key made from the class name.
std::uint32_t GetCombatPathT_CombatPathRequestHover_CombatPathDestinationNoneClassKey_8efef0();  // 0x8efef0, declared only

class CombatPathRequestLanding;

// Returns the key made from the class name.
std::uint32_t GetCombatPathT_CombatPathRequestLanding_CombatPathDestinationLocationClassKey_8effe0();  // 0x8effe0, declared only

class CombatPathDestinationLocations;
class CombatPathRequestMultiGoal;

class CombatPathDestinationRefs;

class CombatPathRequestOrbit;

// Returns the key made from the class name.
std::uint32_t GetCombatPathT_CombatPathRequestOrbit_CombatPathDestinationLocationClassKey_8f01f0();  // 0x8f01f0, declared only

class CombatPathRequestRotatePath;

// Returns the key made from the class name.
std::uint32_t GetCombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocationClassKey_8f02e0();  // 0x8f02e0, declared only

class CombatPathRequestStandard;

class CombatPathRequestStraightPath;

// Returns the key made from the class name.
std::uint32_t GetCombatPathT_CombatPathRequestStraightPath_CombatPathDestinationLocationClassKey_8f04f0();  // 0x8f04f0, declared only

class CombatPathRequestWeightedMultiGoal;
