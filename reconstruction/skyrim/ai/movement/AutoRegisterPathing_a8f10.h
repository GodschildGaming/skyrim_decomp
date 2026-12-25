// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_7a6be0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x179def0, 0x179df00); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessageActorCollision, MovementMessageMovementTypeChange: EXE_RTTI
// GetMovementMessageActorCollisionClassKey_7a6b20, GetMovementMessageMovementTypeChangeClassKey_7a73f0: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory.h"
#include "MovementMessageFactoryTable_a8f10.h"

#include <cstdint>

class MovementMessageActorCollision;

// Returns the key made from the class name.
std::uint32_t GetMovementMessageActorCollisionClassKey_7a6b20();  // 0x7a6b20, declared only

class MovementMessageMovementTypeChange;

// Returns the key made from the class name.
std::uint32_t GetMovementMessageMovementTypeChangeClassKey_7a73f0();  // 0x7a73f0, declared only
