// Source exposure: mixed (community declarations; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except BGSSaveLoadManager::operator new, which follows the solved unit ConcreteFormFactory_BGSDualCastData_129__146a80.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x622290 BGSSaveLoadManager::Function622290
// Adapted bodies: BGSSaveLoadManager::operator new follows DualCastForm::operator new in skyrim_shared/forms/ConcreteFormFactory_BGSDualCastData_129__146a80.h (this project, CC0-1.0), with its set-up step taken from bscore/MemoryManager.h.
#include "BGSSaveLoadManager_622290.h"

// guess: creates the save manager, hides one menu and records whether the save utility reports a non-zero result for a fixed name.
void BGSSaveLoadManager::Function622290()
{
    g_saveLoadManager3223e60 = new BGSSaveLoadManager();
    Function116ec00(g_interfaceStrings21a05c8->streamingInstallMenu, nullptr, UI_MESSAGE_TYPE::kHide);
    // NOTE: original does not check that the manager was allocated.
    if (GetSaveDataSystemUtility()->Function159ab20() &&
        GetSaveDataSystemUtility()->Unk_0C(g_text190ad94, nullptr, nullptr) != 0) {
        g_saveLoadManager3223e60->unk254 = true;
    } else {
        g_saveLoadManager3223e60->unk254 = false;
    }
}
