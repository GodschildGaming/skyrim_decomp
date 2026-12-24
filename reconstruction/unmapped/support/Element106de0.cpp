// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x930d0 (bscore/BSTArray_930d0), with this array's own element, capacity and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_array_3436420: GUESS(low)
// BGSRelationship::GetFormDetailedString: CRASHLOGGER_PDB(59818@2026.10.24); listed for 0x106de0, but the body sets up a static array, so that name is not used.
// 0x106de0 g_array_3436420 (initialiser)
// CI hash: 0x106de0 ??__Eg_array_3436420@@YAXXZ
// Adapted bodies: the definition of the static array, from its twin 0x930d0 (bscore/BSTArray_930d0).
#include "Element106de0.h"

// Makes the array at start-up with room for 256 elements; the teardown at 0x17c56a0 destroys it.
static BSTArray_930d0<Element106de0> g_array_3436420(256);
