// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// KeyTable: GUESS(low) STANDIN; the merged table of 0x9bb380 without a value
// KeyEntry, key, next, ReleaseEntries, ClearEachImpl, a_visit, a_release, KillTable, capacity, freeCount, lastFree, sentinel, entries: GUESS(low); named as in the merged table of 0x9bb380
// Key14fa20, DestroyKey14fa20, Key29c8f0, DestroyKey29c8f0, Key535020, DestroyKey535020, Key640f70, DestroyKey640f70, Key82b620, DestroyKey82b620, raw: GUESS(low) STANDIN; the key types of these instances are not known
// MemoryManager, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header
// Instance: SYMBOLS(fo4-pdb); from the included header
// unk00, unk18: GUESS(low); named by offset, purposes unknown
#pragma once

#include "MemoryManager.h"

#include <cstdint>

// A hash table that holds keys only.
template <class Key>
class KeyTable
{
public:
    struct KeyEntry
    {
        Key       key;   // 00
        KeyEntry* next;  // 08
    };

    // Gives the storage back to where it came from.
    void ReleaseEntries()
    {
        KeyEntry* const storage = entries;
        MemoryManager::Instance().Deallocate(storage, false);
    }

    // Destroys the entries in use, then releases the storage.
    template <class Visitor>
    void ClearEachImpl(Visitor& a_visit, bool a_release)
    {
        KeyEntry* entry = entries;
        if (entry) {
            std::uint32_t left = capacity;
            while (left--) {
                if (entry->next) {
                    a_visit(entry->key, entry->key);
                    entry->next = nullptr;
                }
                ++entry;
            }
            if (a_release) {
                ReleaseEntries();
                capacity = 0;
                freeCount = 0;
                entries = nullptr;
                lastFree = 0;
                return;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    // noexcept: the compared cleanup keeps no unwind state (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    void KillTable() noexcept;

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    KeyEntry*     sentinel;   // 10
    std::uint64_t unk18;      // 18
    KeyEntry*     entries;    // 20
};

struct Key14fa20
{
    std::uint64_t raw;  // 00
};

// The caller passes the key twice, once as the value.
// noexcept: the compared cleanup opens no unwind state around this call (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void DestroyKey14fa20(const Key14fa20& a_key, const Key14fa20& a_value) noexcept;  // callee at 0x14fd80

struct Key29c8f0
{
    std::uint64_t raw;  // 00
};

// The caller passes the key twice, once as the value.
// noexcept: the compared cleanup opens no unwind state around this call (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void DestroyKey29c8f0(const Key29c8f0& a_key, const Key29c8f0& a_value) noexcept;  // callee at 0x29d020

struct Key535020
{
    std::uint64_t raw;  // 00
};

// The caller passes the key twice, once as the value.
// noexcept: the compared cleanup opens no unwind state around this call (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void DestroyKey535020(const Key535020& a_key, const Key535020& a_value) noexcept;  // callee at 0x5353c0

struct Key640f70
{
    std::uint64_t raw;  // 00
};

// The caller passes the key twice, once as the value.
// noexcept: the compared cleanup opens no unwind state around this call (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void DestroyKey640f70(const Key640f70& a_key, const Key640f70& a_value) noexcept;  // callee at 0x641130

struct Key82b620
{
    std::uint64_t raw;  // 00
};

// The caller passes the key twice, once as the value.
// noexcept: the compared cleanup opens no unwind state around this call (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void DestroyKey82b620(const Key82b620& a_key, const Key82b620& a_value) noexcept;  // callee at 0x82bff0
