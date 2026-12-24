// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x930d0 (bscore/BSTArray_930d0, same change), with this array's own element, capacity and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_array_3230788: GUESS(low)
// 0x9b310 g_array_3230788 (initialiser)
// CI hash: 0x9b310 ??__Eg_array_3230788@@YAXXZ
// Adapted bodies: the definition of the array, from its twin 0x930d0.
#include "BSTArray_9b310.h"

// Makes the array at start-up with room for 10 elements; the teardown at 0x1794a10 destroys it.
// The merged leaves/BSExtraDataAndGlobalPush_01.h declares this array as g_arr_65c6c0, a view without a constructor.
static BSTArray_930d0<CountedPtr9b310> g_array_3230788(10);
