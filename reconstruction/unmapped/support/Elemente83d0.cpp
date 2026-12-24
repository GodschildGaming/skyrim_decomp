// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x930d0 (bscore/BSTArray_930d0), with this array's own element, capacity and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_array_332e1f8: GUESS(low)
// BGSIdleMarker::CreateDuplicateForm: CRASHLOGGER_PDB(59818@2026.10.24); listed for 0xe83d0, but the body sets up a static array, so that name is not used.
// 0xe83d0 g_array_332e1f8 (initialiser)
// CI hash: 0xe83d0 ??__Eg_array_332e1f8@@YAXXZ
// Adapted bodies: the definition of the static array, from its twin 0x930d0 (bscore/BSTArray_930d0).
#include "Elemente83d0.h"

// Makes the array at start-up with room for 512 elements; the teardown at 0x17b2480 destroys it.
static BSTArray_930d0<Elemente83d0> g_array_332e1f8(512);
