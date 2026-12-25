// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling game-code names and body, through the included bscore/BSTArray_3aa130.h; names from the 2013 linker map, through solved units, no symbol file was opened; the image's run-time type information, through a solved unit; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except BGSSaveLoadManager::SaveEntry::SaveEntry, which repeats BGSSaveLoadManager_626c70.cpp; the table code in the included header follows the solved unit named there
// SPDX-License-Identifier: GPL-3.0-or-later (the table constructor in the included header follows a unit under that licence; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSSaveLoadManager::SaveEntry::SaveEntry repeats the constructor body of BGSSaveLoadManager_626c70.cpp (this project, GPL-3.0-or-later); those of the included header are named there
// BGSSaveLoadManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadManager::SaveEntry, manualSaveCount, autoSaveCount: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayHeapAllocator (bscore/BSTArray_3aa130.h): EXE_RTTI
// Function62a8b0, BGSSaveLoadManager::CharacterKey, a_entries, a_character: GUESS(low)
#pragma once

#include "BGSSaveLoadManager_626c70.h"

// Starts an empty entry: no character, no counted saves, an empty autosave table and no quicksave name.
inline BGSSaveLoadManager::SaveEntry::SaveEntry() :
    manualSaveCount(0),
    autoSaveCount(0)
{
}

// Position of the character's entry in the list, or 0xFFFFFFFF; callee at 0x62a8b0.
std::uint32_t Function62a8b0(const BSTArray<BGSSaveLoadManager::SaveEntry, BSTArrayHeapAllocator>& a_entries, const BGSSaveLoadManager::CharacterKey& a_character);
