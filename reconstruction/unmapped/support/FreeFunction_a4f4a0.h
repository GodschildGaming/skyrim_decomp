// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: the function follows the lock-guard shape of the merged unit skyrim_shared/actors/PlayerCharacter_75b510; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functiona4f4a0, Entrya4f4a0, g_lock325a1e0, g_entries325a1e8, lock: GUESS(low); the owner and the element type are unidentified
// BSTArray: from skyrim_shared/actors/PlayerCharacter_75aec0.h, labelled there
// BSSpinLock, BSSpinLockGuard: from skyrim_shared/actors/PlayerCharacter_75b510.h, labelled there
#pragma once

#include "../../skyrim_shared/actors/PlayerCharacter_75b510.h"

struct Entrya4f4a0;

// The lock the array below is changed under.
extern BSSpinLock g_lock325a1e0;
// FreeFunction_a5d9f0.h declares the same array with a type of its own, because it reads the entries.
extern BSTArray<Entrya4f4a0> g_entries325a1e8;

void Functiona4f4a0();
