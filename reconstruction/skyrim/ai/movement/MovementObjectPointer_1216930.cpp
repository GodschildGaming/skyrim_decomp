// Source exposure: mixed (community headers through the included shared headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1216930 BSTSmallArray<MovementObjectPointer, 1>::~BSTSmallArray
// CI hash: 0x1216930 ??1?$BSTSmallArray@VMovementObjectPointer@@$00@@QEAA@XZ
// CI hash: 0x12169e0 ??1?$BSTSmallArray@VMovementObjectPointer@@$01@@QEAA@XZ
// 0x12169e0 BSTSmallArray<MovementObjectPointer, 2>::~BSTSmallArray
// Adapted bodies: none
#include "MovementObjectPointer_1216930.h"

// The arrays that the movement controller keeps for its agents and its arbiters.
template BSTSmallArray<MovementObjectPointer, 1>::~BSTSmallArray();
template BSTSmallArray<MovementObjectPointer, 2>::~BSTSmallArray();
