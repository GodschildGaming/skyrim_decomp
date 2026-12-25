// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: the function follows the lock-guard shape of the merged unit skyrim_shared/actors/PlayerCharacter_75b510; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functioncedf30, Entrycedf30, g_lock3275780, g_entries3275720, g_entries3275738, g_entries3275750, g_entries3275768, lock: GUESS(low); the owner and the element types are unidentified
// BSTArray: from skyrim_shared/actors/PlayerCharacter_75aec0.h, labelled there
// BSSpinLock, BSSpinLockGuard: from skyrim_shared/actors/PlayerCharacter_75b510.h, labelled there
#pragma once

#include "../../skyrim_shared/actors/PlayerCharacter_75b510.h"

struct Entrycedf30;

// The lock the four arrays below are changed under.
extern BSSpinLock g_lock3275780;
extern BSTArray<Entrycedf30> g_entries3275720;
extern BSTArray<Entrycedf30> g_entries3275738;
extern BSTArray<Entrycedf30> g_entries3275750;
extern BSTArray<Entrycedf30> g_entries3275768;

void Functioncedf30();
