// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36dc90 BGSStoryEventManager::GetSingleton
// 0x174a530 singleton
// CI hash: 0x174a530 ??__Fsingleton@?1??GetSingleton@BGSStoryEventManager@@SAPEAV1@XZ@YAXXZ
// Adapted bodies: none
#include "BGSStoryEventManager_36dc90.h"

BGSStoryEventManager* BGSStoryEventManager::GetSingleton()
{
    static BGSStoryEventManager singleton;
    return &singleton;
}
