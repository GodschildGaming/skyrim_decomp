// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; permitted sibling game code; the pinned image listing).
// Code origin: the function follows the lock-guard shape of the merged unit skyrim_shared/actors/PlayerCharacter_75b510; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function4429a0, Item4429a0, g_lock31e7750, g_list31e7740, lock: GUESS(low); the owner and the element type are unidentified
// BSSimpleList: from bscore/BSSimpleList_442c60.h, labelled there
// BSSpinLock, BSSpinLockGuard: from skyrim_shared/actors/PlayerCharacter_75b510.h, labelled there
#pragma once

#include "../../skyrim_shared/actors/PlayerCharacter_75b510.h"
#include "../../bscore/BSSimpleList_442c60.h"

struct Item4429a0;

// The lock the list below is changed under.
extern BSSpinLock g_lock31e7750;
extern BSSimpleList<Item4429a0*> g_list31e7740;

// The only caller passes one argument, which the function does not read; its type is a guess.
void Function4429a0(void*);
