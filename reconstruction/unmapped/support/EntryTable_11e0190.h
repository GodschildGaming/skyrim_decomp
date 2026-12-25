// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EntryTable_11e0190, TableEntry, Find, value, id, unk0A, entries, unk60, entryCount, unk00, a_id: GUESS(low)
// Use: GUESS(low); the image holds this code twice, and the number tells the two copies apart
#pragma once

#include <cstddef>
#include <cstdint>

// A list of values that are looked up by a short number.
template <int Use>
class EntryTable_11e0190
{
public:
    struct TableEntry
    {
        std::uint64_t value;     // 00
        std::uint16_t id;        // 08
        std::uint16_t unk0A[3];  // 0A
    };

    const TableEntry* Find(std::uint16_t a_id) const;

    std::uint64_t unk00[11];   // 00
    TableEntry*   entries;     // 58
    std::uint64_t unk60;       // 60
    std::uint32_t entryCount;  // 68
};
static_assert(offsetof(EntryTable_11e0190<1>, entries) == 0x58, "entries offset");
static_assert(offsetof(EntryTable_11e0190<1>, entryCount) == 0x68, "entryCount offset");
