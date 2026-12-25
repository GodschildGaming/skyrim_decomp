// Source exposure: mixed (community declarations; 2013 map names; the pinned image listing).
// Code origin: adapted; the locked body follows the merged unit skyrim_shared/actors/PlayerCharacter_75b3f0, names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5f0fa0 MenuTopicManager::Function5f0fa0
// Adapted bodies: MenuTopicManager::Function5f0fa0 follows the shape of the merged unit skyrim_shared/actors/PlayerCharacter_75b3f0.cpp (PlayerCharacter::ClearMapMarkerArray); PlayerCharacter_75b510.h discloses the lock and guard bodies.
#include "MenuTopicManager_5f0fa0.h"

// The two branch kinds the story teller call is made for.
constexpr std::uint32_t kFirstBranchKind = 0;
constexpr std::uint32_t kSecondBranchKind = 1;

// Clears both dialogue branch lists under the lock and calls the story teller for each kind, unless both lists were empty.
void MenuTopicManager::Function5f0fa0()
{
    BSSpinLockGuard lock(g_lock3211af0);
    if (topLevelBranches.size > 0 || blockingBranches.size > 0) {
        blockingBranches.Clear();
        topLevelBranches.Clear();
        g_storyTeller21a36e8->Function53bfc0(kFirstBranchKind, nullptr);
        g_storyTeller21a36e8->Function53bfc0(kSecondBranchKind, nullptr);
    }
}
