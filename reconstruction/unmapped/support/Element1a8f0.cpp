// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x930d0 (bscore/BSTArray_930d0), with this array's own element, capacity and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_array_31df138: GUESS(low)
// 0x1a8f0 g_array_31df138 (initialiser)
// CI hash: 0x1a8f0 ??__Eg_array_31df138@@YAXXZ
// Adapted bodies: the definition of the static array, from its twin 0x930d0 (bscore/BSTArray_930d0).
#include "Element1a8f0.h"

// Makes the array at start-up with room for 200 elements; the teardown at 0x1748b10 destroys it.
// The merged skyrim_shared/world/TESObjectCELL_2cb780.h declares it as g_heldObjects31df138, a view without a constructor.
static BSTArray_930d0<Element1a8f0> g_array_31df138(200);
