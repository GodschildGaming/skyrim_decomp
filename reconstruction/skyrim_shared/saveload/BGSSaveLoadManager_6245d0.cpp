// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// profile: GUESS(low)
// 0x6245d0 BGSSaveLoadManager::sub_140588740
// Adapted bodies: none
#include "BGSSaveLoadManager_6245d0.h"

// guess: makes the given character the displayed one and hands its key to the save data utility.
void BGSSaveLoadManager::sub_140588740(const CharacterKey& a_key)
{
    if (a_key.Function632c20(displayPlayerID)) {
        displayPlayerID = a_key;
    }

    SaveProfileKey profile;
    profile.id = displayPlayerID.characterID;
    profile.flag = displayPlayerID.HasFlagBit0();
    GetSaveDataSystemUtility()->profileHash = profile;
}
