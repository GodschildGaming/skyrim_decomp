// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x930d0 (bscore/BSTArray_930d0, same change), with this array's own element, capacity and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_array_3436438: GUESS(low)
// 0x106d10 g_array_3436438 (initialiser)
// CI hash: 0x106d10 ??__Eg_array_3436438@@YAXXZ
// Adapted bodies: the definition of the array, from its twin 0x930d0.
#include "BSTArray_106d10.h"

// Makes the array at start-up with room for 32 elements; the teardown at 0x17c5650 destroys it.
// guess: the elements are indices; the writer at 0x154aa10 appends 32-bit values.
static BSTArray_930d0<std::uint32_t> g_array_3436438(32);
