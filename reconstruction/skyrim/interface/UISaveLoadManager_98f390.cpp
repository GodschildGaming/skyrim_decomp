// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: written from the pinned image listing; Function98f390 is shaped like the merged unit UISaveLoadManager_98f410.cpp, the list lookup like the merged unit UISaveLoadManager_990190.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x98f390 UISaveLoadManager::Function98f390
// 0x98f4b0 UISaveLoadManager::Function98f4b0
// Adapted bodies: UISaveLoadManager::Function98f390, after UISaveLoadManager::ResetRequest in skyrim/interface/UISaveLoadManager_98f410.cpp (ClearValue, after GFxValue::DropHeldObject in its header); UISaveLoadManager::Function98f4b0, after UISaveLoadManager::Function990190 in skyrim/interface/UISaveLoadManager_990190.cpp
#include "UISaveLoadManager_98f390.h"

// Drops the screenshot, resets the save manager's state bits and forgets the current request, presumably
// together with the script list it fills.
void UISaveLoadManager::Function98f390()
{
    screenshotTexture.SetTexture(nullptr);
    Functionfd6590(0);
    g_saveLoadManager->Function625850(kResetStateBits98f390);
    unk58 = 0;
    unk50 = 0;
    unk61 = false;
    ClearValue(entryList);
}

// Looks up an entry of the save-game list, counted from the end. Returns true when the entry exists and its check at 0x614900
// gives false.
bool UISaveLoadManager::Function98f4b0(std::uint32_t a_index)
{
    if (a_index < g_saveLoadManager->Function6239f0()->size()) {
        const std::uint32_t entryCount = g_saveLoadManager->Function6239f0()->size();
        BGSSaveLoadFileEntry* const entry = (*g_saveLoadManager->Function6239f0())[entryCount - a_index - 1];
        if (entry && !entry->Function614900()) {
            return true;
        }
    }
    return false;
}
