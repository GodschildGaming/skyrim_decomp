// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the sorted table follows the merged unit of 0xd91470; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Owner, unproven: the function uses `this` only for the key table at 0x18.
// GFxEditTextCharacter, Functiond91390, KeyedEntry, KeyedTable, unk00, key, requiredBits, unk0C, entries, entryCount, table, LowerBound, CompareKey, FindFirst, FindNext, wanted, givenBits, wanted0C, entry, first, span, half, middle, found, next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One record of a table kept sorted by key.
struct KeyedEntry
{
    std::int32_t unk00;
    // 04
    std::int32_t key;
    // 08
    std::uint32_t requiredBits;
    // 0C
    std::uint32_t unk0C;
};
static_assert(0x10 == sizeof(KeyedEntry), "sorted table record");

// A table of records sorted by key.
struct KeyedTable
{
    // Index of the first record whose key is not below wanted.
    std::size_t LowerBound(std::int32_t wanted) const;

    KeyedEntry* entries;
    // 08
    std::size_t entryCount;
};

// Holder named after the unit's file only; its real class is not known.
class GFxEditTextCharacter
{
public:
    // The first record with the wanted key and unk0C value whose required bits are all given, or null.
    KeyedEntry* Functiond91390(std::int32_t wanted, const std::uint8_t& givenBits, std::uint32_t wanted0C);

    // The first record with the wanted key, or null.
    KeyedEntry* FindFirst(std::int32_t wanted);
    // The record after entry when it has the same key, or null.
    KeyedEntry* FindNext(const KeyedEntry* entry);

    std::uint8_t unk00[0x18];
    // 18
    KeyedTable table;
};
