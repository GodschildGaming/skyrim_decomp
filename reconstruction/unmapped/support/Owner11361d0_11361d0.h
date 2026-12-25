// Source exposure: mixed (the pinned image listing; the included bshavok/hkArray.h, which carries CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner11361d0, Owner11361d0::Function11361d0, Owner11361d0::Callee1137fa0, Owner11361d0::LastOf, Owner11361d0::kGrowStep, Owner11361d0::entries, Owner11361d0::freeIndices, Entry11361d0, Entry11361d0::unk00, Entry11361d0::unk08, Entry11361d0::unk10, Entry11361d0::unk18, Entry11361d0::unk20, Entry11361d0::unk28, a_held, a_heldIndex, a_index, a_newSize, a_list: GUESS(low) STANDIN; a pool of entries handed out by index, only what the code uses is declared
// hkArray, hkArray::_data, hkArray::_size: from bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"

// guess: one entry of the pool; only its size shows here.
struct Entry11361d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

// guess: a pool whose entries are named by a 16-bit index.
class Owner11361d0
{
public:
    static constexpr std::uint16_t kGrowStep = 128;  // the number of entries the pool grows by

    // Takes the last index out of the list of free ones, first growing the pool when the list is empty. Hands the index
    // back through a_index and returns the entry it stands for.
    Entry11361d0* Function11361d0(Entry11361d0** a_held, const std::uint16_t* a_heldIndex, std::uint16_t* a_index);

    // Not reconstructed here; guess: grows the pool to a_newSize entries, adds the new indices to the free ones and, as the
    // entries may have moved, looks the caller's held entry up again by its index.
    void Callee1137fa0(std::uint16_t a_newSize, Entry11361d0** a_held, const std::uint16_t* a_heldIndex);

    // The last index in a list that is not empty.
    static std::uint16_t LastOf(const hkArray<std::uint16_t>& a_list)
    {
        return *(a_list._data + a_list._size - 1);
    }

    hkArray<Entry11361d0> entries;  // 00
    hkArray<std::uint16_t> freeIndices;  // 10
};
static_assert(offsetof(Owner11361d0, freeIndices) == 0x10, "freeIndices offset");
