// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x7870 (unmapped/support/Element7870), with this array's own element and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_array_325a1e8: GUESS(low)
// TESWordOfPower::IsWater: CRASHLOGGER_PDB(59818@2026.10.24); listed for 0xc8b30, but the body sets up a static array, so that name is not used.
// 0xc8b30 g_array_325a1e8 (initialiser)
// CI hash: 0xc8b30 ??__Eg_array_325a1e8@@YAXXZ
// Adapted bodies: the definition of the static array, from its twin 0x7870 (unmapped/support/Element7870).
#include "Elementc8b30.h"

// Makes the array at start-up; the teardown at 0x17af560 destroys it.
static BSTArray_ce0cb0<Elementc8b30> g_array_325a1e8;
