// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except GetText, which follows the solved 0x159afa0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x624ec0 BGSSaveLoadManager::sub_140589070
// kEventType2, kPathSize, name, path, request: GUESS(low)
// Adapted bodies: SaveFileReader6149f0::GetText (reconstruction/skyrim_shared/saveload/BSSaveDataSystemUtility_159afa0.h, MIT)
#include "BGSSaveLoadManager_624ec0.h"

namespace
{
    constexpr std::uint8_t kEventType2 = 2;
    constexpr std::size_t kPathSize = 0x104;
}

// guess: finishes the pending load, asking for the reader's file and then dropping the reader; false when none was pending.
bool BGSSaveLoadManager::sub_140589070()
{
    // NOTE: original compares the flag with true instead of testing it.
    if (unk261 == true) {
        unk261 = false;
        // NOTE: original has no check that the reader exists.
        const char* name = unk258->GetText();
        SendEvent(BGSSaveLoadManagerEvent{ kEventType2, false });

        char path[kPathSize];
        GetSaveDataSystemUtility()->PrepareFileSavePath(name, path, false, false);

        Obj159b3b0 request;
        request.Function159b3b0(0, 0, 0);
        request.Function159b440(true);
        request.Function159b420(0);
        GetSaveDataSystemUtility()->Unk_17(path, &request);

        delete unk258;
        unk258 = nullptr;
        Functioncdd6d0(MemoryManager::Instance(), nullptr);
        return true;
    }
    return false;
}
