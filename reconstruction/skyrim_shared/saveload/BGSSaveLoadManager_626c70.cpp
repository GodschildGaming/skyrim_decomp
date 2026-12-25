// Source exposure: mixed (community declarations; CrashLogger PDB names; the included bscore/BSTArray_3aa130.h carries sibling game-code names and a body, none of them used here; names from the 2013 linker map, through solved units, no symbol file was opened; the image's run-time type information, through a solved unit; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the table constructor and RoundUpCount in the header, which follow reconstruction/skyrim_shared/world/ExteriorCellLoader_2a1aa0.h (original to this project, as that unit states), and the BSFixedString default constructor there, which follows CommonLibSSE-NG
// SPDX-License-Identifier: GPL-3.0-or-later (the table constructor follows a unit under that licence; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x626c70 BGSSaveLoadManager::SaveEntry::SaveEntry
// CI hash: 0x626c70 ??0SaveEntry@BGSSaveLoadManager@@QEAA@XZ
// Adapted bodies: BSTScatterTableBase::BSTScatterTableBase, RoundUpCount and the BSFixedString default constructor, in the header, from the sources named there
// Names are labelled in the header.
#include "BGSSaveLoadManager_626c70.h"

// Starts an empty entry: no character, no counted saves, an empty autosave table and no quicksave name.
BGSSaveLoadManager::SaveEntry::SaveEntry() :
    manualSaveCount(0),
    autoSaveCount(0)
{
}
