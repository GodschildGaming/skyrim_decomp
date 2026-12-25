// Source exposure: mixed (community declarations and CrashLogger names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function783390, Function77d350, g_activeHalf3245504, g_frameTime3275608, g_processLists219e570, g_menuTopicManager31df408, a_seconds: GUESS(low) STANDIN
// MenuTopicManager, MenuTopicManager::UpdateAdvance: from skyrim/interface/MenuTopicManager_5f0730.h, labelled there
// ProcessLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the global is named as in the merged Faction_a34b50.h
#pragma once

#include <intrin.h>

#include "skyrim/interface/MenuTopicManager_5f0730.h"

// The lists of the actors that are updated every frame; only the call is declared.
class ProcessLists
{
public:
    void Function77d350(float a_seconds);  // callee at 0x77d350
};

extern long               g_activeHalf3245504;        // data at 0x3245504; 0 or 1
extern float              g_frameTime3275608;         // data at 0x3275608
extern ProcessLists*      g_processLists219e570;      // data at 0x219e570
extern MenuTopicManager*  g_menuTopicManager31df408;  // data at 0x31df408

void Function783390();
