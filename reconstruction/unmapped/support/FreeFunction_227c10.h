// Source exposure: mixed (community declarations and CrashLogger PDB names through a repo unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; table types of reconstruction/bssystem/BSPointerHandleManager_1c7bb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function227c10, kHandleEntryCount227c10: GUESS(low)
#pragma once

#include "../../bssystem/BSPointerHandleManager_1c7bb0.h"

// Number of slots in the pointer handle table.
constexpr std::uint32_t kHandleEntryCount227c10 = 0x100000;

// Frees every handle still in use.
void Function227c10();  // compared: 0x227c10
