// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the class and its Clear follow the merged unit bsscript/CompiledScriptLoader_14a80e0.h (0x14a80e0); the value type and its release are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTScatterTable::Clear from CompiledScriptLoader_14a80e0::Clear (reconstruction/bsscript/CompiledScriptLoader_14a80e0.h); BSTScatterTable::~BSTScatterTable also resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTHashMap.h:240 (MIT), from which nothing was adapted
// BSTScatterTable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that this is the hash table of the community headers is a guess
// BSFixedString: from bscore/BSFixedString.h, labelled there
// Allocator, Entry, CountedValue_14ae380, ValuePointer_14ae380: STANDIN GUESS(low)
// CountedValue_14ae380::~CountedValue_14ae380, ValuePointer_14ae380::~ValuePointer_14ae380, BSTScatterTable::~BSTScatterTable: GUESS(low)
// value, next, entries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Clear, Function14aeac0, Deallocate, object, refCount, unk04, unk08, counted, key, unk00, capacity, freeCount, lastFree, unk10, allocator, table, left, a_slot, a_block: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSFixedString.h"

// A counted value; what it is is not known.
class CountedValue_14ae380
{
public:
    ~CountedValue_14ae380();  // callee at 0x1491e00

    std::int32_t  refCount;  // 00
    std::uint32_t unk04;     // 04
    std::uint64_t unk08[6];  // 08
};
static_assert(sizeof(CountedValue_14ae380) == 0x38, "CountedValue_14ae380 size");

// Holds one reference to a counted value.
struct ValuePointer_14ae380
{
    // Gives the reference back; the last one deletes the value.
    ~ValuePointer_14ae380()
    {
        CountedValue_14ae380* const counted = object;
        // atomic: the count is shared between threads. volatile: the interlocked intrinsics take a volatile long pointer
        if (counted && _InterlockedDecrement(reinterpret_cast<volatile long*>(&counted->refCount)) == 0) {
            delete counted;
        }
    }

    CountedValue_14ae380* object;  // 00
};
static_assert(sizeof(ValuePointer_14ae380) == 0x8, "ValuePointer_14ae380 size");

// A hash table from strings to counted values.
class BSTScatterTable
{
public:
    struct Allocator
    {
        void Deallocate(void* a_block);  // callee at 0xcdfc60, which bscore/ScrapHeap_cdfc60.h names ScrapHeap::Deallocate
    };

    struct Entry
    {
        // noexcept: the exception data of the compared destructor has no state for a throw from this call, and the callee,
        // matched in the merged unmapped/leaves/Leaf14aeac0, is an empty function.
        void Function14aeac0(ValuePointer_14ae380* a_slot) noexcept;  // callee at 0x14aeac0

        BSFixedString        key;    // 00
        ValuePointer_14ae380 value;  // 08
        const Entry*         next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "Entry size");

    ~BSTScatterTable();  // compared: 0x14ae380

    // Destroys the used entries, gives the entry array back and leaves the table empty.
    void Clear()
    {
        Entry* table = entries;
        if (table != nullptr) {
            std::uint32_t left = capacity;
            if (left != 0) {
                do {
                    --left;
                    if (table->next != nullptr) {
                        table->Function14aeac0(&table->value);
                        table->next = nullptr;
                        table->value.~ValuePointer_14ae380();
                        table->key.~BSFixedString();
                    }
                    ++table;
                } while (left != 0);
            }
            allocator->Deallocate(entries);
            capacity = 0;
            freeCount = 0;
            entries = nullptr;
            lastFree = 0;
        } else {
            capacity = 0;
            freeCount = 0;
            lastFree = 0;
        }
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    std::uint64_t unk10;      // 10
    Allocator*    allocator;  // 18
    Entry*        entries;    // 20
};
static_assert(offsetof(BSTScatterTable, capacity) == 0x4, "BSTScatterTable::capacity offset");
static_assert(offsetof(BSTScatterTable, allocator) == 0x18, "BSTScatterTable::allocator offset");
static_assert(offsetof(BSTScatterTable, entries) == 0x20, "BSTScatterTable::entries offset");
