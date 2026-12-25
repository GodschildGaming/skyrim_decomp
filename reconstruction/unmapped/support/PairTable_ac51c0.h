// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PairTable_ac51c0, PairSlot_ac51c0, FindNext, a_from, a_key, slots, unk08, mask, key, value: GUESS(low); a table that is searched for the next slot with a key
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>

// One slot of the table.
struct PairSlot_ac51c0
{
    std::uint64_t key;    // 00, all bits set in a free slot
    std::uint64_t value;  // 08
};
static_assert(sizeof(PairSlot_ac51c0) == 0x10, "PairSlot_ac51c0 size");

// Partial view of PairTable_ac51c0: the fields that the search reads.
template <int Use>
class PairTable_ac51c0
{
public:
    std::int64_t FindNext(std::int64_t a_from, std::uint64_t a_key) const;

    PairSlot_ac51c0* slots;  // 00
    std::uint32_t    unk08;  // 08
    std::int32_t     mask;   // 0C, the last slot of the table
};
