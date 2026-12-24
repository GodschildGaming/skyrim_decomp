// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the sorted table follows the merged unit of 0xd91470; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd91390 GFxEditTextCharacter::Functiond91390
// Adapted bodies: CompareKey and KeyedTable::LowerBound, and FindFirst from FindEntry, all in reconstruction/thirdparty/scaleform/GFxEditTextCharacter_d91470.cpp
#include "GFxEditTextCharacter_d91390.h"

// Three-way key order used by the table's binary search.
static inline std::int32_t CompareKey(const KeyedEntry& entry, std::int32_t wanted)
{
    return entry.key - wanted;
}

// Halves the span until the first record whose key is not below wanted is left.
inline std::size_t KeyedTable::LowerBound(std::int32_t wanted) const
{
    std::size_t first = 0;
    std::ptrdiff_t span = static_cast<std::ptrdiff_t>(entryCount);
    while (span > 0) {
        const std::ptrdiff_t half = span >> 1;
        const std::size_t middle = first + half;
        if (CompareKey(entries[middle], wanted) < 0) {
            first = middle + 1;
            span = span - half - 1;
        } else {
            span = half;
        }
    }
    return first;
}

// Returns the first record with the wanted key, or null.
inline KeyedEntry* GFxEditTextCharacter::FindFirst(std::int32_t wanted)
{
    const std::size_t found = table.LowerBound(wanted);
    if (found < table.entryCount && table.entries[found].key == wanted) {
        return &table.entries[found];
    }
    return nullptr;
}

// Returns the following record when it has the same key, or null.
inline KeyedEntry* GFxEditTextCharacter::FindNext(const KeyedEntry* entry)
{
    const std::size_t next = entry - table.entries;
    if (next + 1 < table.entryCount && table.entries[next + 1].key == entry->key) {
        return &table.entries[next + 1];
    }
    return nullptr;
}

// Walks the records of one key and returns the first whose unk0C equals wanted0C and whose required bits are all given.
KeyedEntry* GFxEditTextCharacter::Functiond91390(std::int32_t wanted, const std::uint8_t& givenBits, std::uint32_t wanted0C)
{
    for (KeyedEntry* entry = FindFirst(wanted); entry; entry = FindNext(entry)) {
        if (entry->unk0C == wanted0C && (givenBits & entry->requiredBits) == entry->requiredBits) {
            return entry;
        }
    }
    return nullptr;
}
