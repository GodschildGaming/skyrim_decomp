// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the array accessors, which follow CommonLibSSE-NG, and sub_140588F20, which follows the solved 0x624d70
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x624b40 BGSSaveLoadManager::Function624b40
// kNoId, key, name: GUESS(low)
// Adapted bodies: BSTArray::empty, size, operator[] and back (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h, MIT); sub_140588F20 (reconstruction/unmapped/support/BGSSaveLoadManager_624d70.cpp, CC0-1.0)
#include "BGSSaveLoadManager_624b40.h"

namespace
{
    constexpr std::uint32_t kNoId = 0xFFFFFFFF;
}

// guess: refreshes the save list when it is not ready, then takes the last entry's file name as the current name.
void BGSSaveLoadManager::Function624b40()
{
    if (!unk118 || unk0E0.characterID != 0) {
        const CharacterKey key = { kNoId, 0 };
        Function6236e0(&key);
    }
    const char* name = nullptr;
    if (!saveGameList.empty()) {
        name = saveGameList.back()->fileName._data;
    }
    sub_140588F20(name, kNoId);
}
