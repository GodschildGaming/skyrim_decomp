// Source exposure: mixed (the pinned image listing; community headers; the 2013 map names).
// Code origin: adapted from the matched twin 0xcdd4d0 (unmapped/support/Objcdd4d0); poolTable is placed as in the merged bscore/MemoryManager_cdda80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcdd640 MemoryManager_cdd640::DeallocateCompactablePinned
// CI hash: 0xcdd640 ?DeallocateCompactablePinned@MemoryManager_cdd640@@QEAAXPEAX@Z
// Adapted bodies: the compared body, from its twin 0xcdd4d0 (unmapped/support/Objcdd4d0.cpp).
#include "MemoryManager_cdd640.h"

// Gives a pinned block back to the compacting store, if there is one.
void MemoryManager_cdd640::DeallocateCompactablePinned(void* a_block)
{
    if (compactingStore != nullptr) {
        DeallocatePinned_ce5660(compactingStore, nullptr, false, a_block);
    }
}
