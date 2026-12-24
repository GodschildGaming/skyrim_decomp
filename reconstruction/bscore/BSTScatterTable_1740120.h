// Source exposure: mixed (the pinned image listing; community declarations and symbol map names through the merged bsscript/BSTScatterTableBase_9bb380.h).
// Code origin: the layout is that of the merged bsscript/BSTScatterTableBase_9bb380.h; the constructor and destructor are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTScatterTable_1740120, BSTScatterTable_1740120::ClearEachImpl, BSTScatterTable_1740120::IgnoreEntry, BSTScatterTable_1740120::endOfChain, BSTScatterTable_1740120::EndOfChain, unk00, unk18, a_visit, a_releaseStorage: GUESS(low)
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

// A hash table with static storage. The merged BSTScatterTableBase has ClearEachImpl inline and lacks a constructor
// and a destructor body; in the tables here the clearing function stands on its own and is called.
template <class Key, class Value>
class BSTScatterTable_1740120
{
public:
    struct Entry
    {
        Key    key;    // 00
        Value  value;  // 08
        Entry* next;   // 10
    };

    // Used by the start-up initialisers, which are functions of their own.
    BSTScatterTable_1740120() :
        unk00{ 0 },
        capacity{ 0 },
        freeCount{ 0 },
        lastFree{ 0 },
        endOfChain{ &EndOfChain },
        unk18{ 0 },
        entries{ nullptr }
    {}

    // Clears every entry and gives the storage back.
    ~BSTScatterTable_1740120()
    {
        ClearEachImpl(IgnoreEntry, true);
    }

    // Calls the visitor on every used entry, clears it and, when asked to, releases the storage.
    void ClearEachImpl(void (*a_visit)(const Key&, const Value&), bool a_releaseStorage);

    static void IgnoreEntry(const Key& a_key, const Value& a_value);  // an empty function

    static std::uint32_t EndOfChain;  // a mark in writable data

    std::uint32_t        unk00;       // 00
    std::uint32_t        capacity;    // 04
    std::uint32_t        freeCount;   // 08
    std::uint32_t        lastFree;    // 0C
    std::uint32_t*       endOfChain;  // 10
    std::uint64_t        unk18;       // 18
    Entry*               entries;     // 20
};
