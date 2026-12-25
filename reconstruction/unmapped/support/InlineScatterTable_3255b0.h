// Source exposure: mixed (sibling game-code names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the growth step is a twin of 0x294ce0 (bssystem/Function_294ce0.cpp) with the entry storage inside the table.
// SPDX-License-Identifier: CC0-1.0
// InlineScatterTable_3255b0, InlineTableTraits, Entry, Grow, Allocate, Insert, BSCRC32, hashValue, sentinel, inlineEntries, entries, T, N, Value3255b0, Value32cac0, Value4e09a0, Value4e20a0, Value4e2d70, Value4e3640, Value4f3bd0, Value6c1f70, Value73de90, Value792f10, Value7a6ed0, Value80dd40, Value11dcc00: GUESS(low) STANDIN
// BSTScatterTableKernel, BSTScatterTableTraits, BSTScatterTableEntry, GetNewEntry, Key, Value, uiSize, uiFree, uiLastFree, pNext: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declared in the included header
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

// The hash of a 32-bit key.
struct BSCRC32
{
    explicit BSCRC32(std::uint32_t a_key);  // callee at 0xce2570

    std::uint32_t hashValue;
};

// The parameters of a table from a 32-bit key to a pointer that starts with N entries.
template <class T, unsigned int N>
using InlineTableTraits = BSTScatterTableTraits<std::uint32_t, T*, BSTScatterTableDefaultKVStorage, BSTScatterTableDefaultHashPolicy<std::uint32_t>, void, N>;

// A chained hash table whose N entries are stored inside the table object.
template <class T, unsigned int N>
class InlineScatterTable_3255b0 : public BSTScatterTableKernel<InlineTableTraits<T, N>>
{
public:
    using Entry = typename BSTScatterTableKernel<InlineTableTraits<T, N>>::EntryType;

    // Gives an empty table its N entries. A table that has entries already gets twice the size and its entries inserted
    // again.
    // NOTE: original quirk: the storage stays the N inline entries, whatever size the table then records.
    void Grow();

    Entry* sentinel;          // 10
    Entry  inlineEntries[N];  // 18
    Entry* entries;           // 18 + N * 18

private:
    // The entry storage. The callers check the result, as for a heap block, but it is always the inline entries.
    Entry* Allocate() { return inlineEntries; }

    // Stores a copy of an entry whose key is not in the table yet.
    void Insert(const Entry& a_source);
};

template <class T, unsigned int N>
inline void InlineScatterTable_3255b0<T, N>::Insert(const Entry& a_source)
{
    const BSCRC32 keyHash(a_source.Key);
    Entry* table = entries;
    if (table != nullptr) {
        Entry* slot = &table[keyHash.hashValue & (this->uiSize - 1)];
        if (slot->pNext == nullptr) {
            *slot = a_source;
            slot->pNext = sentinel;
            --this->uiFree;
        } else {
            Entry* freeSlot = this->GetNewEntry(table);
            const BSCRC32 slotHash(slot->Key);
            Entry* previous = &table[slotHash.hashValue & (this->uiSize - 1)];
            if (slot == previous) {
                memcpy_s(freeSlot, sizeof(Entry), &a_source, sizeof(Entry));
                freeSlot->pNext = slot->pNext;
                slot->pNext = freeSlot;
            } else {
                // The slot is held by an entry of another chain: move that entry away.
                while (previous->pNext != slot) {
                    previous = previous->pNext;
                }
                memcpy_s(freeSlot, sizeof(Entry), slot, sizeof(Entry));
                previous->pNext = freeSlot;
                *slot = a_source;
                slot->pNext = sentinel;
            }
        }
    }
}

template <class T, unsigned int N>
void InlineScatterTable_3255b0<T, N>::Grow()
{
    const std::uint32_t oldSize = this->uiSize;
    Entry* oldEntries = entries;
    const std::uint32_t newSize = oldSize != 0 ? oldSize * 2 : N;

    Entry* newEntries = Allocate();
    entries = newEntries;
    this->uiSize = newSize;
    this->uiFree = newSize;
    this->uiLastFree = newSize;
    if (newEntries != nullptr) {
        for (std::uint32_t i = newSize; i != 0; --i, ++newEntries) {
            newEntries->pNext = nullptr;
        }
    }

    if (oldEntries != nullptr) {
        const Entry* source = oldEntries;
        for (std::uint32_t i = oldSize; i != 0; ++source) {
            --i;
            if (source->pNext != nullptr) {
                Insert(*source);
            }
        }
    }
}

// The value types of the compared tables; only pointers to them are stored, and the pointer type itself is a guess.
struct Value3255b0;
struct Value32cac0;
struct Value4e09a0;
struct Value4e20a0;
struct Value4e2d70;
struct Value4e3640;
struct Value4f3bd0;
struct Value6c1f70;
struct Value73de90;
struct Value792f10;
struct Value7a6ed0;
struct Value80dd40;
struct Value11dcc00;
