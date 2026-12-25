// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PickResults_f1fc40::SortResults, PickResults_f1fc40, SortResults, GetAt, SetAt, PickRecord_f1fc40: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, distance, table, records, maxSize, size, usedSize, growBy, validResults, a_index, a_record: GUESS(low); the results of a pick
#pragma once

#include <cstdint>


// Partial view of PickRecord_f1fc40: the distance at 0x20.
struct PickRecord_f1fc40
{
    std::uint64_t unk00[4];  // 00
    float         distance;  // 20
};

// An array of records with the number that is valid.
struct PickResults_f1fc40
{
    PickRecord_f1fc40* GetAt(std::uint32_t a_index) const { return records[a_index]; }

    // Stores a record and keeps the size and the number of places in use up to date.
    void SetAt(std::uint32_t a_index, PickRecord_f1fc40* const& a_record)
    {
        if (a_index >= size) {
            size = static_cast<std::uint16_t>(a_index + 1);
            if (a_record) {
                ++usedSize;
            }
        } else if (a_record) {
            if (!records[a_index]) {
                ++usedSize;
            }
        } else if (records[a_index]) {
            --usedSize;
        }
        records[a_index] = a_record;
    }

    void SortResults();

    void*               table;         // 00
    PickRecord_f1fc40** records;       // 08
    std::uint16_t       maxSize;       // 10
    std::uint16_t       size;          // 12
    std::uint16_t       usedSize;      // 14
    std::uint16_t       growBy;        // 16
    std::uint32_t       validResults;  // 18
};
