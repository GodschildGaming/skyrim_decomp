// Source exposure: mixed (community declarations; the pinned image listing; through MemoryManager.h, community headers and public symbol names).
// Code origin: written from the pinned image listing; the clearing loop follows the merged 0x9eb710 (bsscript/SkyrimVM_9eb710).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Table1c56f0, Entry, Entry::~Entry, key, value, Teardown, Clear, ResetCounters, slotCount, freeCount, lastFree, entries, a_teardown, a_freeStorage, entry, remaining, unk00, unk10, unk18: GUESS(low) STANDIN
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Name1c56f0, Name1c56f0::~Name1c56f0, text: GUESS(low) STANDIN; its destructor is the string release at 0xeb1100
// Stream1c56f0, Stream1c56f0::~Stream1c56f0, StreamPtr1c56f0, StreamPtr1c56f0::~StreamPtr1c56f0, StackPtr14c4c30, StackPtr14c4c30::~StackPtr14c4c30, ptr, packedCount, CountStep, CountMask, current, previous, reduced, held, unk08: GUESS(low) STANDIN
// Target1490040: from the merged header unmapped/support/Obj1490040.h, labelled there
// MemoryManager: from the merged header bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"
#include "Obj1490040.h"

// A key that holds a pooled string.
struct Name1c56f0
{
    ~Name1c56f0();  // callee at 0xeb1100

    const char* text;  // 00
};

// A shared object that keeps its count in the upper twenty bits of a word.
struct Stream1c56f0
{
    static constexpr std::uint32_t CountStep = 0x1000;
    static constexpr std::uint32_t CountMask = 0xFFFFF000;

    virtual ~Stream1c56f0();

    std::uint64_t unk08;  // 08
    long packedCount;     // 10
};
static_assert(offsetof(Stream1c56f0, packedCount) == 0x10, "Stream1c56f0::packedCount offset");

struct StreamPtr1c56f0
{
    // Gives up one reference, and deletes the object with the last one.
    ~StreamPtr1c56f0()
    {
        Stream1c56f0* const held = ptr;
        if (held) {
            long current = held->packedCount;
            long previous;
            long reduced;
            do {
                previous = current;
                reduced = current - Stream1c56f0::CountStep;
                // other threads may change the packed word at the same time
                current = _InterlockedCompareExchange(&held->packedCount, reduced, previous);
            } while (current != previous);
            if ((reduced & Stream1c56f0::CountMask) == 0) {
                delete held;
            }
        }
    }

    Stream1c56f0* ptr;  // 00
};

struct StackPtr14c4c30
{
    // Gives up one reference, and deletes the object with the last one.
    ~StackPtr14c4c30()
    {
        Target1490040* const held = ptr;
        // the count is shared across threads
        if (held && _InterlockedExchangeAdd(&held->unk00, -1) == 1) {
            delete held;
        }
    }

    Target1490040* ptr;  // 00
};

// A chained hash table; an entry is in use while its next pointer is set.
template <class Key, class Value>
class Table1c56f0
{
public:
    struct Entry
    {
        // Marks the entry as unused; its value and its key then clean up after themselves.
        ~Entry() { next = nullptr; }

        Key key;      // 00
        Value value;  // 08
        Entry* next;  // 10
    };
    static_assert(sizeof(Entry) == 0x18, "Entry size");

    using Teardown = void (*)(Key&, Value&);

    void Clear(Teardown a_teardown, bool a_freeStorage);

    // Makes every slot count as free.
    void ResetCounters(std::uint32_t a_slots)
    {
        freeCount = a_slots;
        lastFree = a_slots;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t slotCount;  // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    std::uint64_t unk10;      // 10
    std::uint64_t unk18;      // 18
    Entry* entries;           // 20
};
