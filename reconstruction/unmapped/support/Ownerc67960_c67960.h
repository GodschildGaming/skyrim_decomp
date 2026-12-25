// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; the key type, the key hash and its constants follow 0xc669b0 (unmapped/support/Ownerc669b0_c669b0), the lookup of the same table.
// Ownerc67960, Ownerc67960::Functionc67960, Entryc67960, entries, unk08, mask, key, value: GUESS(low); only what the code uses is declared
// a_slot: GUESS(low) STANDIN; placeholder name
// kHashMultiplier, kEmptyKey: GUESS(low); named for their use in the removal
#pragma once

#include <cstddef>
#include <cstdint>

#include "Ownerc669b0_c669b0.h"

// One slot of the table; a first key word of all ones marks an empty slot. The lookup's own entry type
// declares a 64-bit value, but this function moves only 32 bits of it.
struct Entryc67960
{
    Keyc669b0    key;    // 00
    std::int32_t value;  // 10
};
static_assert(offsetof(Entryc67960, value) == 0x10, "the value the removal moves after the key");
static_assert(sizeof(Entryc67960) == 0x18, "the distance between two slots");

// The table that Ownerc669b0::Functionc669b0 looks keys up in, as the removal uses it.
class Ownerc67960
{
public:
    // Empties a slot and moves later entries back so that lookups still reach them.
    void Functionc67960(std::uint32_t a_slot);  // compared: 0xc67960

    Entryc67960*  entries;  // 00
    std::int32_t  unk08;    // 08
    std::uint32_t mask;     // 0C
};
static_assert(offsetof(Ownerc67960, mask) == 0xC, "the place the mask is read from");
