// Source exposure: mixed (community declarations; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x622ff0 BGSSaveLoadManager::Function622ff0
// reader: GUESS(low); named as in the solved unit BGSSaveLoadFileEntry_6149f0.cpp
// Adapted bodies: none
#include "BGSSaveLoadManager_622ff0.h"

// guess: opens the named save file and lets the save-game object work on it; the result is always true.
bool BGSSaveLoadManager::Function622ff0(const char* a_path, void* a_arg)
{
    std::unique_ptr<SaveFileReader6149f0> reader = g_saveLoadManager3223e60->OpenSaveFile622390(a_path, 0, kOpenMode1);
    // NOTE: original has no check that the file opened.
    gBGSSaveLoadGame->Function616990(reader.get(), a_arg);
    return true;
}
