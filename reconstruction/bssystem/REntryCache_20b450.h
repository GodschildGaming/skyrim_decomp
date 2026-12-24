// Source exposure: mixed (community headers; CrashLogger PDB names, none taken; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Entry: STANDIN EXE_RTTI
// REntryCache, table, tableSize, tombstoneCount, active, misses, ctrl: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); see EntryDBBase_20bd20.h for the shared names
// FindOrCreate, backoff, result, current, expected, slot, entry, removed, newSize, newTable, a_name: GUESS(low) STANDIN
#pragma once

#include <cstring>

#include "EntryDBBase_20bd20.h"

namespace BSResource
{
    // Finds an entry or adds a new one, and takes a reference to it. A thread that is the only reader may become the writer.
    template <class Traits>
    Entry<Traits>* REntryCache<Traits>::FindOrCreate(const ID& a_name)
    {
        SpinBackoff backoff;
        EntryT*     result = nullptr;
        long        current = ctrl;
        while (!result) {
            current &= kReaderMask;
            const long expected = current;
            // Interlocked update: the lock word is shared between threads; a writer's sign bit makes it fail.
            current = _InterlockedCompareExchange(&ctrl, expected + 1, expected);
            if (current == expected) {
                EntryT** slot = FindSlot(a_name, Tombstone());
                if (slot) {
                    EntryT*             entry = *slot;
                    const std::uint32_t removed = entry == Tombstone() ? 1 : 0;
                    if (!removed && entry) {
                        // Interlocked update: the reference count is shared between threads.
                        _InterlockedIncrement(&entry->ctrl);
                        ++hits;
                        result = entry;
                        UnlockForRead();
                    } else if (_InterlockedCompareExchange(&ctrl, kWriter, 1) == 1) {  // the lock word is shared between threads
                        // The only reader became the writer.
                        result = new EntryT(a_name);
                        if (tableSize > 32 && tombstoneCount > tableSize / 2) {
                            Rehash();
                            Insert(table, tableSize, result);
                        } else {
                            *slot = result;
                            tombstoneCount -= removed;
                        }
                        ++active;
                        ++misses;
                        UnlockForWrite();
                    } else {
                        // Another reader is in the table: leave it and try again; the lock word is shared between threads.
                        current = _InterlockedDecrement(&ctrl);
                        backoff.Pause();
                    }
                } else if (_InterlockedCompareExchange(&ctrl, kWriter, 1) == 1) {  // the lock word is shared between threads
                    // The table is full: move everything to one twice the size.
                    const std::uint32_t newSize = tableSize << 1;
                    EntryT**            newTable = static_cast<EntryT**>(AllocateTable(newSize * sizeof(EntryT*)));
                    std::memset(newTable, 0, newSize * sizeof(EntryT*));
                    for (std::uint32_t i = 0; i < tableSize; ++i) {
                        EntryT* entry = table[i];
                        if (entry && entry != Tombstone()) {
                            Insert(newTable, newSize, entry);
                        }
                    }
                    result = new EntryT(a_name);
                    Insert(newTable, newSize, result);
                    FreeTable(table);
                    ++active;
                    ++misses;
                    table = newTable;
                    tableSize = newSize;
                    tombstoneCount = 0;
                    UnlockForWrite();
                } else {
                    // Another reader is in the table: leave it and try again; the lock word is shared between threads.
                    current = _InterlockedDecrement(&ctrl);
                    backoff.Pause();
                }
            } else {
                backoff.Pause();
            }
        }
        return result;
    }
}

