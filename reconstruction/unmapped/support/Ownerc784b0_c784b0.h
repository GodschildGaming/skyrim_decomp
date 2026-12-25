// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerc784b0, Ownerc784b0::Functionc784b0, Slotc784b0, slots, count, mask, key, value, kCountMaskc784b0, kHashMultiplierc784b0, kEmptyKeyc784b0, a_context, a_key, a_value, used, inserted, index: GUESS(low) STANDIN; a hash table of numbers, only what the code uses is declared
// Ownerc784b0::Calleec78c20, a_newSize: GUESS(low); not yet defined in this repository
#pragma once

#include <cstdint>

// guess: the bits of the count word that hold the number of entries; the top bit is something else.
constexpr std::int32_t kCountMaskc784b0 = 0x7FFFFFFF;

// guess: the multiplier that spreads the keys over the table.
constexpr std::uint32_t kHashMultiplierc784b0 = 0x9E3779B1u;

// guess: the key of a free slot.
constexpr std::int32_t kEmptyKeyc784b0 = -1;

// guess: a slot of the table, a key with its value.
struct Slotc784b0
{
    std::int32_t key;    // 00
    std::int32_t value;  // 04
};

class Ownerc784b0
{
public:
    // Puts the key and the value into the table. When twice the number of entries is above the mask, the callee is
    // called first with twice the number of slots. The search starts at the key's hash position and goes on, slot by
    // slot and around the end, to the first free slot or the slot that has the key already. Returns 1 for a new key,
    // which also raises the count, and 0 for one that was there.
    std::int32_t Functionc784b0(void* a_context, std::int32_t a_key, std::int32_t a_value);

    // Not reconstructed here; guess: makes the table bigger, to the given number of slots.
    void Calleec78c20(void* a_context, std::int32_t a_newSize);

    Slotc784b0* slots;   // 00
    std::int32_t count;  // 08
    std::int32_t mask;   // 0C
};
