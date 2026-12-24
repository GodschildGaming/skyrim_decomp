// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x930d0 (bscore/BSTArray_930d0, same change), with this array's own element, capacity and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_array_33018b0: GUESS(low)
// 0xe49f0 g_array_33018b0 (initialiser)
// CI hash: 0xe49f0 ??__Eg_array_33018b0@@YAXXZ
// Adapted bodies: the definition of the array, from its twin 0x930d0.
#include "BSTArray_e49f0.h"

// Makes the array at start-up with room for 64 elements; the teardown at 0x17b19c0 destroys it.
// guess: the pointers are job lists, as the function at 0xebae20, which the CrashLogger table names DestroyJobList, removes entries here.
static BSTArray_930d0<JobList*> g_array_33018b0(64);
