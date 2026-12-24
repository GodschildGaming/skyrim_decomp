// Source exposure: mixed (the pinned image listing; community headers; the 2013 map names).
// Code origin: adapted from the matched twin 0xcdd4d0 (unmapped/support/Objcdd4d0); poolTable is placed as in the merged bscore/MemoryManager_cdda80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager_cdd640: STANDIN GUESS(low)
// a_tracker, a_arg2: GUESS(low)
// MemoryPoolTable, poolTable: GUESS(low) STANDIN
// MemoryManager, compactingStore, CompactingStore, Store: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DeallocateCompactablePinned, DeallocatePinned, IMemoryTracker: SYMBOLS(tesv-2013-map); matched to this function by the pointer it passes on to the store
#pragma once

#include <cstddef>
#include <cstdint>

#include "Store_ce60c0.h"

class IMemoryTracker;
class MemoryPoolTable;

// CompactingStore::Store::DeallocatePinned, written as a free function because the shared Store declaration does not have it.
void DeallocatePinned_ce5660(CompactingStore::Store* a_store, IMemoryTracker* a_tracker, bool a_arg2, void* a_block);  // callee at 0xce5660, declared only

// The memory manager. The shared MemoryManager.h declares no data members, and this function reads one.
class MemoryManager_cdd640
{
public:
    void DeallocateCompactablePinned(void* a_block);  // compared: 0xcdd640

    std::uint8_t            unk000[0x430];    // 000
    MemoryPoolTable*        poolTable;        // 430
    CompactingStore::Store* compactingStore;  // 438
};
static_assert(offsetof(MemoryManager_cdd640, compactingStore) == 0x438, "compactingStore offset");
