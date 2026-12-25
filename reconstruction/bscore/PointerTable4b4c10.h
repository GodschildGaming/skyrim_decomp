// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; Erase follows MaterialTypeTable::Erase of the merged unit BGSMaterialType_3220d0 (0x322130).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PointerTable4b4c10::Erase follows MaterialTypeTable::Erase (merged unit skyrim_shared/audio/BGSMaterialType_3220d0.h, MIT).
// PointerTable4b4c10, PointerTableEntry4b4c10: STANDIN GUESS(low)
// HashKeyce25f0, hashOut, key, value, next, capacity, freeCount, sentinel, entries, unk00, unk0C, unk18, Entry, Erase, a_key, hash, entry, previous, following, found, PointerTableSample4b4c10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t* hashOut, const void* key);  // callee at 0xce25f0

// One slot of the table: the pointer key, its value and the next slot of the chain. An empty slot has no next.
template <class Key, class T>
struct PointerTableEntry4b4c10
{
    Key                      key;    // 00
    T                        value;  // 08
    PointerTableEntry4b4c10* next;   // 10
};

// A hash table from pointers to values whose chains run inside the slot array and end at a sentinel.
template <class Key, class T>
struct PointerTable4b4c10
{
    using Entry = PointerTableEntry4b4c10<Key, T>;

    // Removes the slot of a key, if there is one: the next slot of the chain moves into its place.
    void Erase(const Key& a_key)
    {
        std::uint32_t hash;
        HashKeyce25f0(&hash, a_key);
        if (!entries) {
            return;
        }
        Entry* entry = &entries[hash & (capacity - 1)];
        if (!entry->next) {
            return;
        }
        Entry* previous = nullptr;
        bool found = false;
        do {
            if (entry->key == a_key) {
                found = true;
                Entry* const following = entry->next;
                if (following == sentinel) {
                    if (previous) {
                        previous->next = sentinel;
                    }
                    entry->next = nullptr;
                } else {
                    entry->next = nullptr;
                    memcpy_s(entry, sizeof(Entry), following, sizeof(Entry));
                    following->next = nullptr;
                }
                ++freeCount;
            } else {
                previous = entry;
                entry = entry->next;
            }
        } while (!found && entry != sentinel);
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t unk0C;      // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};
using PointerTableSample4b4c10 = PointerTable4b4c10<void*, void*>;
static_assert(sizeof(PointerTableSample4b4c10::Entry) == 0x18, "PointerTableEntry4b4c10 size");
static_assert(offsetof(PointerTableSample4b4c10, sentinel) == 0x10, "PointerTable4b4c10::sentinel offset");
static_assert(offsetof(PointerTableSample4b4c10, entries) == 0x20, "PointerTable4b4c10::entries offset");
