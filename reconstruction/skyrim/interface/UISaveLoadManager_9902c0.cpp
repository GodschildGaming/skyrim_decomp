// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: the body and the stand-ins follow the merged unit UISaveLoadManager_991250, whose script callback does the same work inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9902c0 UISaveLoadManager::Function9902c0
// CI hash: 0x9902c0 ?Function9902c0@UISaveLoadManager@@QEAAXI@Z
// Adapted bodies: the deletion in UISaveLoadManager::OnDeleteSave, from skyrim/interface/UISaveLoadManager_991250.cpp
#include "UISaveLoadManager_9902c0.h"

// Deletes the save at a_row, counted from the end of the save list, and lowers the listed count when unk61 is set.
// A row past the end of the list, or an empty entry, changes nothing.
void UISaveLoadManager::Function9902c0(std::uint32_t a_row)
{
    if (a_row < g_saveLoadManager3223e60->GetSaveFileEntries()->_size) {
        const std::uint32_t entryCount = g_saveLoadManager3223e60->GetSaveFileEntries()->_size;
        BGSSaveLoadFileEntry* const entry = g_saveLoadManager3223e60->GetSaveFileEntries()->_data[entryCount - a_row - 1];
        if (entry) {
            entry->DeleteFiles();
            if (unk61) {
                --listedEntryCount;
            }
        }
    }
}
