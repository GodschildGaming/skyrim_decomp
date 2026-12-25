// Source exposure: mixed (the pinned image listing; community declarations through the included array header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the scatter table chain link
// Obj6313b0, Obj6313b0::Clear, Obj6313b0::Entry, Entry::key, Entry::array, Obj6313b0::unk00, Obj6313b0::capacity, Obj6313b0::freeCount, Obj6313b0::freeIndex, Obj6313b0::unk18, Obj6313b0::entries: GUESS(low) STANDIN
// entry, remaining: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

// A hash table that owns one array per key; only clearing it is used here.
class Obj6313b0
{
public:
    // One slot of the table; it is in use while next is set.
    struct Entry
    {
        std::uint64_t key;       // 00
        BSTArray<void*>* array;  // 08
        Entry* next;             // 10
    };

    void Clear();  // compared: 0x6313e0

    std::uint8_t unk00[0x0C];
    std::uint32_t capacity;    // 0C
    std::uint32_t freeCount;   // 10
    std::uint32_t freeIndex;   // 14
    std::uint8_t unk18[0x10];
    Entry* entries;            // 28
};
static_assert(offsetof(Obj6313b0, entries) == 0x28, "Obj6313b0::entries offset");
