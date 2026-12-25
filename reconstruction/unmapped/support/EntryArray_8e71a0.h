// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// EntryArray_8e71a0, Reverse, Entry_8e71a0, Swap, unk00, entries, unk10, count, a_first, a_second, first, last, temp: GUESS(low) STANDIN
// Unlockce0f40, Functionce0f40: from bscore/Unlockce0f40.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

// One element; nothing is known of its content.
struct Entry_8e71a0
{
    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(Entry_8e71a0) == 0x18, "Entry_8e71a0 size");

// An array of such elements.
class EntryArray_8e71a0
{
public:
    void Reverse();

    std::uint64_t unk00;    // 00
    Entry_8e71a0* entries;  // 08
    std::uint64_t unk10;    // 10
    std::uint32_t count;    // 18
};
static_assert(offsetof(EntryArray_8e71a0, entries) == 0x8, "EntryArray_8e71a0::entries offset");
static_assert(offsetof(EntryArray_8e71a0, count) == 0x18, "EntryArray_8e71a0::count offset");
