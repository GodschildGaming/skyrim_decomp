// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioncdca00, EntryArraycdca00, Entrycdca00, unk00, mode, heapEntries, localEntries, count, entries, a_array, a_out: GUESS(low); the shape follows the matched 0x1245510 (unmapped/support/FreeFunction_1245510)
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

struct Entrycdca00
{
    std::uint32_t unk00[3];  // 00
};
static_assert(sizeof(Entrycdca00) == 0xC, "Entrycdca00 size");

// A small array: a negative mode says that the entries are stored in the object itself.
struct EntryArraycdca00
{
    std::int32_t mode;  // 00
    union
    {
        Entrycdca00* heapEntries;      // 08
        Entrycdca00  localEntries[3];  // 08; the number is a guess
    };
    std::uint32_t count;  // 30
};
static_assert(offsetof(EntryArraycdca00, heapEntries) == 0x08, "heapEntries offset");
static_assert(offsetof(EntryArraycdca00, count) == 0x30, "count offset");

Entrycdca00** Functioncdca00(EntryArraycdca00* a_array, Entrycdca00** a_out);  // compared: 0xcdca00
