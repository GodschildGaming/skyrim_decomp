// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the lock guard follows the merged unit skyrim_shared/actors/PlayerCharacter_75b510; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75c2c0 PlayerCharacter::Function75c2c0
// Adapted bodies: none in this file; bscore/BSSpinLockGuard_54a2a0.h and the header it uses disclose the adapted lock bodies.
#include "PlayerCharacter_75c2c0.h"

// Records the current game date and hour as the time a_info was said, under the map's lock; ignores a null info.
void PlayerCharacter::Function75c2c0(const TESTopicInfo* a_info)
{
    if (!a_info) {
        return;
    }
    BSSpinLockGuard lock(g_lock3244cf8);
    SayOnceTime75c2c0 said;
    said.packedDate = (((g_year324417c << 4) | g_month20b6ec8) << 9) | g_day3244178;
    said.hour = g_hour3244174;
    const FormID infoID = a_info->formID;
    IgnorePrevious75c2c0 previous;
    currentSayOnceInfosMap.table.Function766180(infoID, said, previous);
}
