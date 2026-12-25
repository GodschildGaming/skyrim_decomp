// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_2_f4.cpp:42
// DestroyEntries, NamedEntry42c4a0, NamedEntry42c550, name, list, unk08, unk28, a_array, a_release: GUESS(low) STANDIN
// BSTArray, BSFixedString: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSFixedString.h"
#include "BSTArray.h"

// A named entry with a list of its own.
struct NamedEntry42c4a0
{
    BSFixedString   name;    // 00
    std::uint64_t   unk08;   // 08
    BSTArray<void*> list;    // 10
    std::uint8_t    unk28[0x10];  // 28
};
static_assert(offsetof(NamedEntry42c4a0, list) == 0x10, "NamedEntry42c4a0 list offset");
static_assert(sizeof(NamedEntry42c4a0) == 0x38, "NamedEntry42c4a0 size");

// The same with the list at the end.
struct NamedEntry42c550
{
    BSFixedString   name;         // 00
    std::uint8_t    unk08[0x10];  // 08
    BSTArray<void*> list;         // 18
};
static_assert(offsetof(NamedEntry42c550, list) == 0x18, "NamedEntry42c550 list offset");
static_assert(sizeof(NamedEntry42c550) == 0x30, "NamedEntry42c550 size");

// Destroys every entry of an array and empties it; its block is given back only when a_release is set.
template <class Entry>
void DestroyEntries(BSTArray<Entry>& a_array, bool a_release)
{
    Entry* entry = static_cast<Entry*>(a_array.data);
    if (entry) {
        const std::uint32_t count = a_array.size;
        for (std::uint32_t i = 0; i < count; ++i) {
            entry->~Entry();
            ++entry;
        }
        if (a_release) {
            a_array.Free();
        }
        a_array.size = 0;
    }
}
