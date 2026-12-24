// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x930d0 (bscore/BSTArray_930d0, same change), with this array's own element, capacity and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_ripplePlusPoints_3486928: GUESS(low)
// 0x1089b0 g_ripplePlusPoints_3486928 (initialiser)
// CI hash: 0x1089b0 ??__Eg_ripplePlusPoints_3486928@@YAXXZ
// Adapted bodies: the definition of the array, from its twin 0x930d0.
#include "BSTArray_1089b0.h"

// Makes the array at start-up with room for 32 elements; the teardown at 0x17c6430 destroys it.
// The merged skyrim_shared/world/TESWaterSystem_52d410.h declares this array as g_ripplePlusPoints, a view without a constructor.
static BSTArray_930d0<NiPoint2> g_ripplePlusPoints_3486928(32);
