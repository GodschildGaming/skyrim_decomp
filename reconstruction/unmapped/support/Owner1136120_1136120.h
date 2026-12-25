// Source exposure: mixed (the pinned image listing; the included bshavok/hkArray.h, which carries CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1136120, Owner1136120::Function1136120, Owner1136120::Callee1137d80, Owner1136120::LastOf, Owner1136120::kGrowStep, Owner1136120::entries, Owner1136120::freeIndices, Entry1136120, Entry1136120::unk00, Entry1136120::unk08, Entry1136120::unk10, Entry1136120::unk18, a_held, a_heldIndex, a_index, a_newSize, a_list: GUESS(low) STANDIN; a pool of entries handed out by index, only what the code uses is declared
// hkArray, hkArray::_data, hkArray::_size: from bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"

// guess: one entry of the pool; only its size shows here.
struct Entry1136120
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// guess: a pool whose entries are named by a 16-bit index.
class Owner1136120
{
public:
    static constexpr std::uint16_t kGrowStep = 128;  // the number of entries the pool grows by

    // Takes the last index out of the list of free ones, first growing the pool when the list is empty. Hands the index
    // back through a_index and returns the entry it stands for.
    Entry1136120* Function1136120(Entry1136120** a_held, const std::uint16_t* a_heldIndex, std::uint16_t* a_index);

    // Not reconstructed here; guess: grows the pool to a_newSize entries, adds the new indices to the free ones and, as the
    // entries may have moved, looks the caller's held entry up again by its index.
    void Callee1137d80(std::uint16_t a_newSize, Entry1136120** a_held, const std::uint16_t* a_heldIndex);

    // The last index in a list that is not empty.
    static std::uint16_t LastOf(const hkArray<std::uint16_t>& a_list)
    {
        return *(a_list._data + a_list._size - 1);
    }

    hkArray<Entry1136120> entries;  // 00
    hkArray<std::uint16_t> freeIndices;  // 10
};
static_assert(offsetof(Owner1136120, freeIndices) == 0x10, "freeIndices offset");
