// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public Fallout 3 sibling decompilation and the public New Vegas sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14255b1a0.cpp:1
// CRC32Calculator, CRC32Calculator::SizeOf32, CRC32Calculator::SizeOf64, BSTHashMap4b6800::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTHashMap4b6800, BSTHashMap4b6800::RemoveAt, BSTHashMap4b6800::HashToEntry, BSTHashMap4b6800::DestructEntry, BSTHashMap4b6800::Entry, BSTHashMap4b6800::Entry::key, BSTHashMap4b6800::Entry::held, Key, Value, unk00, unk08, unk14, unk20, capacity, freeCount, sentinel, entries, HashKey, a_key, a_hash, a_entry, a_entries, a_crc, a_data: GUESS(low) STANDIN
// NiPointer, NiRefObject: declared in the included header
// Adapted bodies: HashKey is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412f0000_3_f4.cpp:544
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../gamebryo/nimain/NiPointer.h"

class CRC32Calculator
{
public:
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // callee at 0xce2570
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0
};

inline std::uint32_t HashKey(const std::uint32_t& a_key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf32(hash, a_key);
    return hash;
}

inline std::uint32_t HashKey(const std::uint64_t& a_key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, a_key);
    return hash;
}

// A hash map from a number to a counted object. Colliding entries are chained; the last entry of a chain points to
// the sentinel, and a free entry has no next one.
template <class Key, class Value>
class BSTHashMap4b6800
{
public:
    struct Entry
    {
        Key    key;    // 00
        Value  held;   // 08
        Entry* next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "BSTHashMap4b6800 entry size");

    // Takes a key out of the map; tells whether it was there.
    bool RemoveAt(const Key& a_key)
    {
        return RemoveAt(entries, HashKey(a_key), a_key);
    }

private:
    Entry* HashToEntry(Entry* a_entries, std::uint32_t a_hash) const { return &a_entries[a_hash & (capacity - 1)]; }

    static void DestructEntry(Entry* a_entry)
    {
        a_entry->next = nullptr;
        a_entry->~Entry();
    }

    bool RemoveAt(Entry* a_entries, std::uint32_t a_hash, const Key& a_key)
    {
        bool removed = false;
        if (a_entries) {
            Entry* entry = HashToEntry(a_entries, a_hash);
            if (entry->next) {
                Entry* previous = nullptr;
                do {
                    if (entry->key == a_key) {
                        removed = true;
                        Entry* const next = entry->next;
                        if (next == sentinel) {
                            if (previous) {
                                previous->next = sentinel;
                            }
                            DestructEntry(entry);
                        } else {
                            // The next entry of the chain moves into the place that became free.
                            DestructEntry(entry);
                            memcpy_s(entry, sizeof(Entry), next, sizeof(Entry));
                            next->next = nullptr;
                        }
                        ++freeCount;
                    } else {
                        previous = entry;
                        entry = entry->next;
                    }
                } while (!removed && entry != sentinel);
            }
        }
        return removed;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t unk14;      // 14
    Entry*        sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};
static_assert(sizeof(BSTHashMap4b6800<std::uint64_t, NiPointer<NiRefObject>>) == 0x30, "BSTHashMap4b6800 size");
