// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except BSTArray::Clear, BSTArray::begin, BSTArray::end and BSTArray::empty, which follow the sources below; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// entry: GUESS(low)
// 0x623930 BGSSaveLoadManager::Function623930
// Adapted bodies: BSTArray::Clear follows reconstruction/bscore/BSTArray.h, whose destructor is treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT); BSTArray::begin, BSTArray::end and BSTArray::empty follow that same community header (MIT).
#include "BGSSaveLoadManager_623930.h"

// Deletes every save entry in the list, frees the list and resets the list state.
void BGSSaveLoadManager::Function623930(BSTArray<BGSSaveLoadFileEntry*>* a_list)
{
    // NOTE: original tests for an empty list and for empty slots itself.
    if (!a_list->empty()) {
        for (BGSSaveLoadFileEntry*& entry : *a_list) {
            if (entry) {
                delete entry;
            }
        }
    }
    a_list->Clear();
    unk118 = 0;
    unk11C = 0;
}
