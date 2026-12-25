// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_f08a60, EntryArray_f08a60, Functionf08a60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_f08a60 {
    std::uint32_t key00;
    std::uint32_t value04;
};
static_assert(sizeof(Entry_f08a60) == 0x8, "Entry_f08a60 size");

struct EntryArray_f08a60 {
    Entry_f08a60* data00;
    std::uint32_t unk08;
    std::uint32_t count0C;
};
static_assert(offsetof(EntryArray_f08a60, count0C) == 0xC, "EntryArray_f08a60::count0C offset");

bool Functionf08a60(EntryArray_f08a60* arr, std::uint32_t key);
