// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_7a6be0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17b6a70, 0x17b6a80, 0x17b6a90, 0x17b6aa0, 0x17b6b00, 0x17b6b10, 0x17b6b20, 0x17b6b30); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessageActivateDoor, MovementMessageBlocked, MovementMessageFreezeDirection, MovementMessageJump, MovementMessagePlayIdle, MovementMessageSetStaticPath, MovementMessageWarpToLocation, MovementMessageWarpToMultiple: EXE_RTTI
// GetMovementMessageJumpClassKey_121b360: GUESS(low)
// Owner1217530TypeCRC, Owner1217530TypeName: GUESS(low); the names of the merged Owner1217530.h
// Owner1217c90TypeCRC, Owner1217c90TypeName: GUESS(low); the names of the merged Owner1217c90.h
// Owner1218050TypeCRC, Owner1218050TypeName: GUESS(low); the names of the merged Owner1218050.h
// Owner1218730TypeCRC, Owner1218730TypeName: GUESS(low); the names of the merged Owner1218730.h
// Owner121a980TypeCRC, Owner121a980TypeName: GUESS(low); the names of the merged Owner121a980.h
// Owner121ad90TypeCRC, Owner121ad90TypeName: GUESS(low); the names of the merged Owner121ad90.h
// Owner121b050TypeCRC, Owner121b050TypeName: GUESS(low); the names of the merged Owner121b050.h
#pragma once

#include "../../../bssystem/AutoRegisterFactory.h"
#include "../../../bssystem/ClassNameKey_1c710.h"
#include "MovementMessageFactoryTable_a8f10.h"

#include <cstdint>

class MovementMessageActivateDoor;

// The key and the name of the class. The merged Owner1217530.h declares both, but it cannot be included beside
// the table of the manager: each brings its own type named BSCRC32.
extern unsigned int Owner1217530TypeCRC;
extern const char Owner1217530TypeName[];

class MovementMessageWarpToLocation;

// The key and the name of the class. The merged Owner1217c90.h declares both, but it cannot be included beside
// the table of the manager: each brings its own type named BSCRC32.
extern unsigned int Owner1217c90TypeCRC;
extern const char Owner1217c90TypeName[];

class MovementMessageWarpToMultiple;

// The key and the name of the class. The merged Owner1218050.h declares both, but it cannot be included beside
// the table of the manager: each brings its own type named BSCRC32.
extern unsigned int Owner1218050TypeCRC;
extern const char Owner1218050TypeName[];

class MovementMessageBlocked;

// The key and the name of the class. The merged Owner1218730.h declares both, but it cannot be included beside
// the table of the manager: each brings its own type named BSCRC32.
extern unsigned int Owner1218730TypeCRC;
extern const char Owner1218730TypeName[];

class MovementMessagePlayIdle;

// The key and the name of the class. The merged Owner121a980.h declares both, but it cannot be included beside
// the table of the manager: each brings its own type named BSCRC32.
extern unsigned int Owner121a980TypeCRC;
extern const char Owner121a980TypeName[];

class MovementMessageFreezeDirection;

// The key and the name of the class. The merged Owner121ad90.h declares both, but it cannot be included beside
// the table of the manager: each brings its own type named BSCRC32.
extern unsigned int Owner121ad90TypeCRC;
extern const char Owner121ad90TypeName[];

class MovementMessageSetStaticPath;

// The key and the name of the class. The merged Owner121b050.h declares both, but it cannot be included beside
// the table of the manager: each brings its own type named BSCRC32.
extern unsigned int Owner121b050TypeCRC;
extern const char Owner121b050TypeName[];

class MovementMessageJump;

// Returns the key made from the class name.
std::uint32_t GetMovementMessageJumpClassKey_121b360();  // 0x121b360, declared only
