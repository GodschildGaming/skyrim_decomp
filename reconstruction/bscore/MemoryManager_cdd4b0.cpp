// Source exposure: mixed (the pinned image listing; community headers; the 2013 map names).
// Code origin: adapted from the matched twin 0xcdd4d0 (unmapped/support/Objcdd4d0); poolTable is placed as in the merged bscore/MemoryManager_cdda80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcdd4b0 MemoryManager_cdd4b0::DeallocateCompactable
// CI hash: 0xcdd4b0 ?DeallocateCompactable@MemoryManager_cdd4b0@@QEAAXAEAVHandleType@CompactingStore@@@Z
// Adapted bodies: the compared body, from its twin 0xcdd4d0 (unmapped/support/Objcdd4d0.cpp).
#include "MemoryManager_cdd4b0.h"

// Gives the block behind a handle back to the compacting store, if there is one.
void MemoryManager_cdd4b0::DeallocateCompactable(CompactingStore::HandleType& a_handle)
{
    if (compactingStore != nullptr) {
        Deallocate_ce5280(compactingStore, nullptr, false, a_handle);
    }
}
