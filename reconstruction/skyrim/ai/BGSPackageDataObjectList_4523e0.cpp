// Source exposure: mixed (the image's run-time type information; the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names through the included save buffer header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4523e0 BGSPackageDataObjectList_4523e0::SaveGame
// CI hash: 0x4523e0 ?SaveGame@BGSPackageDataObjectList_4523e0@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "BGSPackageDataObjectList_4523e0.h"

// Writes the number of entries, then every entry.
void BGSPackageDataObjectList_4523e0::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    const EntryArray_4523e0* const entries = &items;
    const std::uint32_t            count = entries ? items.size() : 0;
    a_buffer->SaveVariable(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        IPackageData_4523e0& entry = items.data[i];
        entry.SaveGame(a_buffer);
    }
}
