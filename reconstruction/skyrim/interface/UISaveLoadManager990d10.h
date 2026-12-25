// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UISaveLoadManager990d10, BGSSaveLoadManager990d10: STANDIN GUESS(low); a view of the menu's save manager, and the save manager with one more member function than the included header declares
// UISaveLoadManager990d10::LoadSave, a_entry: GUESS(low)
// BGSSaveLoadManager990d10::Function625a10: GUESS(low); named as in BGSSaveLoadManager_625a10.h
// g_saveLoadManager3223e60: GUESS(low); the name the merged units use for this global
#pragma once

#include "../../skyrim_shared/saveload/BGSSaveLoadManager_625850.h"

class BGSSaveLoadManager990d10 : public BGSSaveLoadManager
{
public:
    void Function625a10(BGSSaveLoadFileEntry* a_entry);  // callee at 0x625a10
};
extern BGSSaveLoadManager990d10* g_saveLoadManager3223e60;  // data at 0x3223e60

class UISaveLoadManager990d10
{
public:
    void LoadSave(BGSSaveLoadFileEntry* a_entry);
};
