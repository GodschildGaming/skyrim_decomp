// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x7870 (unmapped/support/Element7870), with this array's own element and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_array_331b418: GUESS(low)
// BGSEquipSlot::FinishLoadGame: CRASHLOGGER_PDB(59818@2026.10.24); listed for 0xe4c70, but the body sets up a static array, so that name is not used.
// 0xe4c70 g_array_331b418 (initialiser)
// CI hash: 0xe4c70 ??__Eg_array_331b418@@YAXXZ
// Adapted bodies: the definition of the static array, from its twin 0x7870 (unmapped/support/Element7870).
#include "Elemente4c70.h"

// Makes the array at start-up; the teardown at 0x17b1af0 destroys it.
static BSTArray_ce0cb0<Elemente4c70> g_array_331b418;
