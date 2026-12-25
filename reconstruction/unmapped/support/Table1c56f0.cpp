// Source exposure: mixed (community declarations; the pinned image listing; through MemoryManager.h, community headers and public symbol names).
// Code origin: written from the pinned image listing; the clearing loop follows the merged 0x9eb710 (bsscript/SkyrimVM_9eb710).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1c56f0 Table1c56f0<Name1c56f0, StreamPtr1c56f0>::Clear
// 0x14c4c30 Table1c56f0<std::uint32_t, StackPtr14c4c30>::Clear
// Adapted bodies: Table1c56f0::Clear, from PairedRegistrationTable::Clear (bsscript/SkyrimVM_9eb710.cpp).
#include "Table1c56f0.h"

// Calls a_teardown on every entry in use and destroys it, frees the storage when asked to, then resets the counters.
template <class Key, class Value>
void Table1c56f0<Key, Value>::Clear(Teardown a_teardown, bool a_freeStorage)
{
    Entry* entry = entries;
    if (entry) {
        for (std::uint32_t remaining = slotCount; remaining != 0; ++entry) {
            --remaining;
            if (entry->next) {
                a_teardown(entry->key, entry->value);
                entry->~Entry();
            }
        }
        if (a_freeStorage) {
            void* const storage = entries;
            MemoryManager::Instance().Deallocate(storage, false);
            slotCount = 0;
            entries = nullptr;
        }
    } else {
        slotCount = 0;
    }
    ResetCounters(slotCount);
}

template void Table1c56f0<Name1c56f0, StreamPtr1c56f0>::Clear(Teardown, bool);
template void Table1c56f0<std::uint32_t, StackPtr14c4c30>::Clear(Teardown, bool);
