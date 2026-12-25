// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the smart pointer and reference count, which follow CommonLibSSE-NG, Function6259e0, which follows the solved 0x6259e0, and operator new, which follows the solved 0x146a80
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x625a10 BGSSaveLoadManager::Function625a10
// request: GUESS(low)
// Adapted bodies: BSTSmartPointer constructor, destructor and operator->, BSIntrusiveRefCounted::IncRef and DecRef (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h and BSIntrusiveRefCounted.h, MIT; the destructor as in reconstruction/bscore/BSTSmartPointer.h); Function6259e0 (reconstruction/skyrim_shared/saveload/BGSSaveLoadManager_6259e0.cpp, MIT); BGSSaveLoadFileEntry::operator new and Request::operator new (DualCastForm::operator new in reconstruction/skyrim_shared/forms/ConcreteFormFactory_BGSDualCastData_129__146a80.h, CC0-1.0, with its set-up step taken from bscore/MemoryManager.h)
#include "BGSSaveLoadManager_625a10.h"

// guess: keeps a copy of the entry as the pending one, then queues a request for the entry.
void BGSSaveLoadManager::Function625a10(BGSSaveLoadFileEntry* a_entry)
{
    if (!unk2B2) {
        delete pendingSaveEntry;
        pendingSaveEntry = new BGSSaveLoadFileEntry(a_entry->fileName._data, a_entry->unk60);
    }
    BSTSmartPointer<Request> request(new LoadEntryRequest(a_entry));
    Function6259e0(request);
}
