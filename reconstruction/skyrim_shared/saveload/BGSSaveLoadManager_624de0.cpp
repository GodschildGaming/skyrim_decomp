// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except GetText, which follows the solved 0x159afa0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x624de0 BGSSaveLoadManager::Function624de0
// kEventType2, kPathSize, hasName, path, request: GUESS(low)
// Adapted bodies: BGSSaveLoadManager::GetText (reconstruction/skyrim_shared/saveload/BSSaveDataSystemUtility_159afa0.h, MIT)
#include "BGSSaveLoadManager_624de0.h"

namespace
{
    constexpr std::uint8_t kEventType2 = 2;
    constexpr std::size_t kPathSize = 0x104;
}

// guess: asks for the last-named save file to be loaded; false when no file name is stored.
bool BGSSaveLoadManager::Function624de0()
{
    const bool hasName = lastFileNameLength != 0;
    if (hasName) {
        SendEvent(BGSSaveLoadManagerEvent{ kEventType2, false });

        char path[kPathSize];
        GetSaveDataSystemUtility()->PrepareFileSavePath(GetText(), path, false, false);

        Obj159b3b0 request;
        request.Function159b3b0(0, 1, 0);
        request.Function159b440(!g_flag20b5500);
        request.Function159b420(0);
        GetSaveDataSystemUtility()->Unk_17(path, &request);
    }
    return hasName;
}
