// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// UIntMap1f5830, Find, Entry, HashKeyce25f0, key, value, next, hash, entry, wanted, found, capacity, freeCount, sentinel, entries, unk00, unk08, unk14, unk20, a_hashOut, a_key, a_valueOut: GUESS(low) STANDIN; the shape follows the matched 0x3df830 (reconstruction/bssystem/UIntMap3df830_3df830.h), with 64-bit words
// Tag1f5830, Tag3bb040, Tag3df8c0, Tag545200, Tag76ac30, Tagf538d0, Tagff4050, Tag14e3fe0: GUESS(low) STANDIN; they tell the tables apart, whose value types are not known
#pragma once

#include <cstdint>

// Hashes a 64-bit key into the out word.
void HashKeyce25f0(std::uint32_t* a_hashOut, std::uint64_t a_key);  // callee at 0xce25f0

// A chained hash table from one 64-bit word to another; Tag names the table.
template <class Tag>
class UIntMap1f5830
{
public:
    // One slot; next is null while the slot is free.
    struct Entry
    {
        std::uint64_t key;    // 00
        std::uint64_t value;  // 08
        Entry*        next;   // 10
    };

    // Looks the key up and copies its value out; returns whether it was present.
    bool Find(const std::uint64_t& a_key, std::uint64_t* a_valueOut) const
    {
        std::uint32_t hash;
        HashKeyce25f0(&hash, a_key);
        bool found = false;
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                const std::uint64_t wanted = a_key;
                do {
                    if (entry->key == wanted) {
                        *a_valueOut = entry->value;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != sentinel);
            }
        }
        return found;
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

// The tables.
struct Tag1f5830;
struct Tag3bb040;
struct Tag3df8c0;
struct Tag545200;
struct Tag76ac30;
struct Tagf538d0;
struct Tagff4050;
struct Tag14e3fe0;
