// Source exposure: mixed (community declarations; the pinned image listing; names from the 2013 linker map symbol file).
// Code origin: original reconstruction from the pinned image listing; ScatterTable62c000::ClearEachImpl follows the merged header named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTable62c000::ClearEachImpl: SYMBOLS(tesv-2013-map); as in reconstruction/bsscript/BSTScatterTableBase_9bb380.h
// ScatterTable62c000::size, ScatterTable62c000::freeCount, ScatterTable62c000::lastFree, ScatterTable62c000::sentinel, ScatterTable62c000::entries, Entry62c000::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScatterTable62c000, ScatterTable62c000::ReleaseEntries, unk00, unk18, a_visit, a_releaseStorage, StringTable62c000, Entry62c000, Entry62c000::Clear, String62c000, Pair62c000, Pair62c000::key, Pair62c000::value, Entry62c000::pair, String62c000::data, VisitEntry62c000: GUESS(low); a hash table of string pairs that the save manager owns
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

template <class Entry>
struct ScatterTable62c000
{
    // Gives the entries back to the memory manager.
    void ReleaseEntries()
    {
        Entry* const storage = entries;
        MemoryManager::Instance().Deallocate(storage, false);
    }

    // Visits and empties each entry in use, and gives the storage back if asked to.
    template <class Visitor>
    void ClearEachImpl(Visitor& a_visit, bool a_releaseStorage)
    {
        Entry* entry = entries;
        if (entry) {
            std::uint32_t count = size;
            while (count--) {
                if (entry->next) {
                    entry->Clear(a_visit);
                }
                ++entry;
            }
            if (a_releaseStorage) {
                ReleaseEntries();
                size = 0;
                freeCount = 0;
                entries = nullptr;
                lastFree = 0;
                return;
            }
        } else {
            size = 0;
        }
        freeCount = size;
        lastFree = size;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t size;       // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};

struct String62c000
{
    ~String62c000();  // callee at 0xeb1100

    const char* data;  // 00
};

struct Pair62c000
{
    String62c000 key;    // 00
    String62c000 value;  // 08
};

struct Entry62c000
{
    // Visits the pair, then destroys it and marks the entry as unused.
    template <class Visitor>
    void Clear(Visitor& a_visit)
    {
        a_visit(&pair.key, &pair.value);
        next = nullptr;
        pair.~Pair62c000();
    }

    Pair62c000   pair;  // 00
    Entry62c000* next;  // 10; null while the entry is unused
};
static_assert(sizeof(Entry62c000) == 0x18, "the step between two entries");

// noexcept: the image keeps no unwind entry for this call; the callee does nothing.
void VisitEntry62c000(String62c000* a_key, String62c000* a_value) noexcept;  // callee at 0x62f280

struct StringTable62c000 : ScatterTable62c000<Entry62c000>
{
    ~StringTable62c000();  // compared: 0x62c000
};
static_assert(offsetof(ScatterTable62c000<Entry62c000>, entries) == 0x20, "entries offset");
static_assert(sizeof(StringTable62c000) == 0x28, "StringTable62c000 size");
