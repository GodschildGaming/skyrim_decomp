// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: the function follows the lock-guard shape of the merged unit skyrim_shared/actors/PlayerCharacter_75b510; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function55a300, g_lock32048b8, g_flag32048a1, g_id20b3c88, g_id20b3c8c, lock: GUESS(low); the owner is unidentified
// FunctionCEE410, a_id, a_value: GUESS(low); the name and signature the merged unit skyrim/interface/LockpickingMenu_950560.h uses for 0xcee410
// BSSpinLock, BSSpinLockGuard: from skyrim_shared/actors/PlayerCharacter_75b510.h, labelled there
#pragma once

#include "../../skyrim_shared/actors/PlayerCharacter_75b510.h"

#include <cstdint>

extern BSSpinLock    g_lock32048b8;
extern bool          g_flag32048a1;
extern std::uint32_t g_id20b3c88;
extern std::uint32_t g_id20b3c8c;

void FunctionCEE410(std::uint32_t a_id, float a_value);

void Function55a300();
