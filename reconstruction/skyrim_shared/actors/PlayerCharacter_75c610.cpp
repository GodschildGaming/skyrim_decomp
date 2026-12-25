// Source exposure: mixed (community declarations; class names from the image RTTI; the pinned image listing).
// Code origin: adapted; the locked body follows the merged unit skyrim_shared/actors/PlayerCharacter_75b510 and the map lookup follows PlayerCharacter_75aec0, names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75c610 PlayerCharacter::Function75c610
// Adapted bodies: PlayerCharacter::Function75c610 follows the shape of the merged unit skyrim_shared/actors/PlayerCharacter_75b510.cpp (PlayerCharacter::Function75b510); the headers disclose the lock, guard and map bodies.
#include "PlayerCharacter_75c610.h"

// Tells whether a topic info is in the say-once map, looked up by form id under the map's lock.
bool PlayerCharacter::Function75c610(TESTopicInfo* a_topicInfo) const
{
    BSSpinLockGuard lock(g_lock3244cf8);
    if (a_topicInfo) {
        return currentSayOnceInfosMap.Contains(a_topicInfo->formID);
    }
    return false;
}
