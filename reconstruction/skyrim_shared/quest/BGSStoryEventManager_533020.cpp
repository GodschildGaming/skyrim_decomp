// Source exposure: mixed (CommonLibSSE-NG declarations through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x533020 BGSStoryEventManager::~BGSStoryEventManager
// CI hash: 0x533020 ??1BGSStoryEventManager@@QEAA@XZ
// Adapted bodies: none
#include "BGSStoryEventManager_533020.h"

// Forgets the one story event manager; the members then go by themselves, last one first.
BGSStoryEventManager::~BGSStoryEventManager()
{
    g_storyEventManager = nullptr;
}
