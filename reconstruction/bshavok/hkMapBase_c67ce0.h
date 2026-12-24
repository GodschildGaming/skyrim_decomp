// Source exposure: mixed (sibling body from momusdigital/fnv_decomp@2b07cb3e; the 2013 symbol map; the pinned image listing; community declarations through the included header).
// Code origin: hkMapBase::resizeTable adapted from the sibling decompilation; the rest is original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMapBase, resizeTable, insert, hkMapOperations: SYMBOLS(tesv-2013-map)
// HandleKey: SYMBOLS(tesv-2013-map); hkDataObject::Handle there
// HandleMap_c67ce0, markEmpty, isValid, Pair, unk00, unk08, key, value, elem, numElems, hashMod: GUESS(low)
// a_alloc, a_key, a_value, a_capacity, oldCapacity, keepOld, oldElem: GUESS(low)
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:804
// Adapted bodies: hkMapBase::resizeTable follows the CC0 sibling body named above.
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMemoryAllocator_aaa830.h"

// Names one object of a data world. Its meaning is up to the world that made it.
struct HandleKey
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(HandleKey) == 0x10, "HandleKey size");

// How a map tells used places from empty ones.
template <class K>
struct hkMapOperations
{
    static void markEmpty(K& a_key) { a_key.unk00 = ~0ull; }
    static bool isValid(const K& a_key) { return a_key.unk00 != ~0ull; }
};

template <class K, class V, class Operations>
class hkMapBase
{
public:
    struct Pair
    {
        K key;    // 00
        V value;  // 10
    };

    // Adds a_value under a_key, or replaces the value that is there.
    int insert(hkMemoryAllocator& a_alloc, K a_key, V a_value);  // out of line

protected:
    // Moves all pairs into a new table with room for a_capacity of them, eight at least.
    void resizeTable(hkMemoryAllocator& a_alloc, int a_capacity)
    {
        if (a_capacity <= 8) {
            a_capacity = 8;
        }
        const int oldCapacity = hashMod + 1;
        const int keepOld = numElems & 0x80000000;
        Pair* const oldElem = elem;
        elem = static_cast<Pair*>(a_alloc.BlockAlloc(static_cast<int>(sizeof(Pair)) * a_capacity));
        for (int i = 0; i < a_capacity; ++i) {
            Operations::markEmpty(elem[i].key);
        }
        numElems = 0;
        hashMod = a_capacity - 1;
        for (int i = 0; i < oldCapacity; ++i) {
            if (Operations::isValid(oldElem[i].key)) {
                insert(a_alloc, oldElem[i].key, oldElem[i].value);
            }
        }
        if (keepOld == 0) {
            a_alloc.BlockFree(oldElem, static_cast<int>(sizeof(Pair)) * oldCapacity);
        }
    }

    Pair*        elem;      // 00
    std::int32_t numElems;  // 08, the top bit marks a table the map does not own
    std::int32_t hashMod;   // 0C, the number of places less one
};

using HandleMap_c67ce0 = hkMapBase<HandleKey, std::int32_t, hkMapOperations<HandleKey>>;
static_assert(sizeof(HandleMap_c67ce0) == 0x10, "hkMapBase size");
static_assert(sizeof(HandleMap_c67ce0::Pair) == 0x18, "hkMapBase::Pair size");
static_assert(offsetof(HandleMap_c67ce0::Pair, value) == 0x10, "hkMapBase::Pair::value offset");
