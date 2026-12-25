// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x623080 BGSSaveLoadManager::Function623080
// fileName, path, request: GUESS(low)
// Adapted bodies: none
#include "BGSSaveLoadManager_623080.h"

// guess: finds the quicksave file name kept for the current character, announces the operation and hands the file's full path to the save utility. False when there is no name.
bool BGSSaveLoadManager::Function623080()
{
    // NOTE: original has no check that an entry was found.
    const char* fileName = Function629e70(currentPlayerID)->lastQuicksave._data;
    if (!fileName || !*fileName) {
        return false;
    }

    SendEvent(BGSSaveLoadManagerEvent{ kEventType2, false });

    char path[kPathSize];
    GetSaveDataSystemUtility()->PrepareFileSavePath(fileName, path, false, false);

    Obj159b3b0 request;
    request.Function159b3b0(0, 0, 0);
    request.Function159b440(true);
    request.Function159b420(0);
    GetSaveDataSystemUtility()->Unk_17(path, &request);
    return true;
}
