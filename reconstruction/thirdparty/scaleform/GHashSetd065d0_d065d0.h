// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_6_o2.cpp:1053
// GHashSetd065d0: GUESS(low) STANDIN; what the set holds is not known, only that a value is one 64-bit word
// Resize, Add, kFree, kEnd, HashOf: GUESS(low) STANDIN
// a_memAddress, a_hash, a_capacity: GUESS(low) STANDIN
// a_value: GUESS(low) STANDIN; parameter names
#pragma once

#include "GHashSetBase_de8370.h"

// A set of 64-bit values; entries with the same place in the table form a chain through free places.
class GHashSetd065d0 : public GHashSetBase<std::uint64_t>
{
public:
    static constexpr SPInt kFree = -2;  // the place holds nothing
    static constexpr SPInt kEnd = -1;   // the last entry of a chain

    void Add(void* a_memAddress, const std::uint64_t& a_value, UPInt a_hash);

private:
    static UPInt HashOf(std::uint64_t a_value) { return (a_value >> 6) ^ a_value; }

    void Resize(void* a_memAddress, UPInt a_capacity);  // callee at 0xd085d0
};
