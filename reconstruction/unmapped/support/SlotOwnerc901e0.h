// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// SlotOwnerc901e0, SlotListc901e0, RemoveAt, slots, entries, unk20, count, unk22, a_index: GUESS(low) STANDIN; the owner is not known
#pragma once

#include <cstddef>
#include <cstdint>

// A short list of numbers with its count behind it.
struct SlotListc901e0
{
    // Puts the last entry in the place of the removed one.
    void RemoveAt(std::int32_t a_index)
    {
        entries[a_index] = entries[count - 1];
        --count;
    }

    std::int32_t entries[8];  // 00
    std::uint8_t unk20;       // 20
    std::uint8_t count;       // 21
    std::uint8_t unk22;       // 22
};
static_assert(offsetof(SlotListc901e0, count) == 0x21, "SlotListc901e0::count offset");

// The owner of the list; only the list is known.
class SlotOwnerc901e0
{
public:
    void RemoveAt(std::int32_t a_index);  // compared: 0xc901e0

    SlotListc901e0 slots;  // 00
};
