// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the growth follows the accepted twin 0x14cc250 (unmapped/support/FreeFunction_14cc250).
// CRC32Calculator, SizeOf32: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTable_1fe650, ScatterEntry1fe650, Value1fe650, Value55c340, Value613d60, Value641140, Value9c2d80, RefCounted9c2d80: GUESS(low) STANDIN
// Grow, GetNewEntry, HomeOf, key, value, next, unk00, unk08, capacity, freeCount, lastFree, sentinel, unk18, entries, object: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../bscore/MemoryManager.h"

struct CRC32Calculator
{
    // Hashes one 32 bit word.
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // callee at 0xce2570
};

// One slot of the table. A slot is free while next is null; the last entry of a chain points at the sentinel.
template <class Value>
struct ScatterEntry1fe650
{
    std::uint32_t key;         // 00
    Value value;               // 08
    ScatterEntry1fe650* next;  // 18
};

// A chained hash table with 32 bit keys. All chains live inside one block of slots.
template <class Value>
class ScatterTable_1fe650
{
public:
    typedef ScatterEntry1fe650<Value> Entry;

    // Doubles the slot count (eight at first), then moves every used entry into the new block.
    void Grow();

    // The slot a key hashes to.
    Entry* HomeOf(Entry* a_table, std::uint32_t a_key) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf32(hash, a_key);
        return &a_table[hash & (capacity - 1)];
    }

    // Takes a free slot, searching downwards from the last one handed out; null when the table is full.
    Entry* GetNewEntry(Entry* a_table)
    {
        Entry* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry* candidate = &a_table[lastFree];
                if (!candidate->next) {
                    result = candidate;
                }
            } while (!result);
            freeCount = available - 1;
        }
        return result;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry* sentinel;          // 10
    std::uint64_t unk18;      // 18
    Entry* entries;           // 20
};

template <class Value>
void ScatterTable_1fe650<Value>::Grow()
{
    std::uint32_t oldCapacity = capacity;
    Entry* oldEntries = entries;
    const std::uint32_t newCapacity = oldCapacity ? oldCapacity * 2 : 8;

    Entry* newEntries = static_cast<Entry*>(MemoryManager::Instance().Allocate(sizeof(Entry) * newCapacity, 0, false));
    entries = newEntries;
    capacity = newCapacity;
    freeCount = newCapacity;
    lastFree = newCapacity;

    if (newEntries) {
        Entry* slot = newEntries;
        for (std::uint32_t i = newCapacity; i != 0; --i) {
            slot->next = nullptr;
            ++slot;
        }
    }

    if (oldEntries) {
        Entry* entry = oldEntries;
        while (oldCapacity--) {
            if (entry->next) {
                std::uint32_t hash;
                CRC32Calculator::SizeOf32(hash, entry->key);
                Entry* table = entries;
                if (table) {
                    Entry* slot = &table[hash & (capacity - 1)];
                    if (!slot->next) {
                        memcpy_s(slot, sizeof(Entry), entry, sizeof(Entry));
                        slot->next = sentinel;
                        --freeCount;
                    } else {
                        // The slot is taken: either chain behind its owner, or move an entry that does not belong there.
                        Entry* moved = GetNewEntry(table);
                        Entry* home = HomeOf(table, slot->key);
                        if (slot == home) {
                            memcpy_s(moved, sizeof(Entry), entry, sizeof(Entry));
                            moved->next = slot->next;
                            slot->next = moved;
                        } else {
                            Entry* previous = home;
                            while (previous->next != slot) {
                                previous = previous->next;
                            }
                            memcpy_s(moved, sizeof(Entry), slot, sizeof(Entry));
                            previous->next = moved;
                            memcpy_s(slot, sizeof(Entry), entry, sizeof(Entry));
                            slot->next = sentinel;
                        }
                    }
                }
            }
            ++entry;
        }
        MemoryManager::Instance().Deallocate(oldEntries, false);
    }
}

// The values of the five tables. Only their size, and the types two of the insert functions copy, are known.
struct Value1fe650
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct Value55c340
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct Value613d60
{
    std::uint32_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct Value641140
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct RefCounted9c2d80;

struct Value9c2d80
{
    std::uint32_t unk00;       // 00
    RefCounted9c2d80* object;  // 08
};
static_assert(sizeof(ScatterEntry1fe650<Value9c2d80>) == 0x20, "entry stride");
static_assert(offsetof(ScatterTable_1fe650<Value1fe650>, entries) == 0x20, "entries offset");
