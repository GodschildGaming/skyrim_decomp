// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling AutoMemContext bodies and the class name from the Fallout 4 symbol file, both through bscore/AutoMemContext.h, no symbol file was opened; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the AutoMemContext constructor and destructor, which follow bscore/AutoMemContext.h, and the inline Function623590, which repeats BGSSaveLoadManager_623590.cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// memoryContext, context, pattern, flag, id, flagBit2, words: GUESS(low)
// 0x6236e0 BGSSaveLoadManager::Function6236e0
// Adapted bodies: AutoMemContext::AutoMemContext and AutoMemContext::~AutoMemContext, used through bscore/AutoMemContext.h, follow the sibling source below (CC0-1.0); BGSSaveLoadManager::Function623590 is the body of BGSSaveLoadManager_623590.cpp (this project, MIT).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
#include "BGSSaveLoadManager_6236e0.h"

#include <cstring>

// guess: fills the list with the saves of the given character found in the save folder.
inline void BGSSaveLoadManager::Function623590(const CharacterKey* a_key, BSTArray<BGSSaveLoadFileEntry*>* a_list)
{
    AutoMemContext memoryContext(kMemoryContext);
    if (unk118) {
        Function623930(a_list);
    }
    Function632c80(&unk0E0, a_key);

    ListContext623590 context = { a_key, this, a_list };
    char pattern[kMaxPath] = {};
    const bool flag = a_key->HasFlagBit0();
    GetSaveDataSystemUtility()->CreateSaveDirectory(pattern, flag);
    strcat_s(pattern, sizeof(pattern), g_anyNamePattern17f5d58);
    strcat_s(pattern, sizeof(pattern), g_saveFileExtension1b51d18);
    Function62a9c0(pattern, &context);

    const std::uint32_t id = a_key->characterID;
    const std::uint32_t flagBit2 = a_key->GetFlagBit2();
    const CharacterWords623590 words = { id, flagBit2 };
    Function6297f0(a_list, &words);
    unk118 = 1;
}

// guess: rebuilds the manager's own save list for the given character, with an event before and after.
void BGSSaveLoadManager::Function6236e0(const CharacterKey* a_key)
{
    SendEvent(BGSSaveLoadManagerEvent{ kEventType0, false });
    Function623590(a_key, &saveGameList);
    SendEvent(BGSSaveLoadManagerEvent{ kEventType0, true });
}
