// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the twin 0xc67960 (unmapped/support/Ownerc67960_c67960): same body, own placeholder names.
// Ownerc71660, Ownerc71660::Functionc71660, Entryc71660, entries, unk08, mask, key, value: GUESS(low); only what the code uses is declared
// a_slot: GUESS(low) STANDIN; placeholder name
// kHashMultiplier, kEmptyKey: GUESS(low); named for their use in the removal
#pragma once

#include <cstddef>
#include <cstdint>

#include "Ownerc70ec0_c70ec0.h"

// One slot of the table; a first key word of all ones marks an empty slot. The lookup's own entry type
// declares a 64-bit value, but this function moves only 32 bits of it.
struct Entryc71660
{
    Keyc70ec0    key;    // 00
    std::int32_t value;  // 10
};
static_assert(offsetof(Entryc71660, value) == 0x10, "the value the removal moves after the key");
static_assert(sizeof(Entryc71660) == 0x18, "the distance between two slots");

// The table that Ownerc70ec0::Functionc70ec0 looks keys up in, as the removal uses it.
class Ownerc71660
{
public:
    // Empties a slot and moves later entries back so that lookups still reach them.
    void Functionc71660(std::uint32_t a_slot);  // compared: 0xc71660

    Entryc71660*  entries;  // 00
    std::int32_t  unk08;    // 08
    std::uint32_t mask;     // 0C
};
static_assert(offsetof(Ownerc71660, mask) == 0xC, "the place the mask is read from");
