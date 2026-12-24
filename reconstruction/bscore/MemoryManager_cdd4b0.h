// Source exposure: mixed (the pinned image listing; community headers; the 2013 map names).
// Code origin: adapted from the matched twin 0xcdd4d0 (unmapped/support/Objcdd4d0); poolTable is placed as in the merged bscore/MemoryManager_cdda80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager_cdd4b0: STANDIN GUESS(low)
// a_tracker, a_arg2: GUESS(low)
// MemoryPoolTable, poolTable: GUESS(low) STANDIN
// MemoryManager, compactingStore, CompactingStore, Store: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DeallocateCompactable, Deallocate, IMemoryTracker, HandleType: SYMBOLS(tesv-2013-map); matched to this function by what its callee does with the handle
#pragma once

#include <cstddef>
#include <cstdint>

#include "Store_ce60c0.h"

class IMemoryTracker;
class MemoryPoolTable;

namespace CompactingStore
{
    class HandleType;
}

// CompactingStore::Store::Deallocate, written as a free function because the shared Store declaration does not have it.
void Deallocate_ce5280(CompactingStore::Store* a_store, IMemoryTracker* a_tracker, bool a_arg2, CompactingStore::HandleType& a_handle);  // callee at 0xce5280, declared only

// The memory manager. The shared MemoryManager.h declares no data members, and this function reads one.
class MemoryManager_cdd4b0
{
public:
    void DeallocateCompactable(CompactingStore::HandleType& a_handle);  // compared: 0xcdd4b0

    std::uint8_t            unk000[0x430];    // 000
    MemoryPoolTable*        poolTable;        // 430
    CompactingStore::Store* compactingStore;  // 438
};
static_assert(offsetof(MemoryManager_cdd4b0, compactingStore) == 0x438, "compactingStore offset");
