// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere930b0, ApplySwaps, Swape930b0, first, second, unk08, unk00, slots, unk130, slotOf, unk160, pages, kPageShift, kPageMask: GUESS(low) STANDIN; the owner is unknown, only what the code uses is declared
// a_begin, a_end, index, number, numberB, slotB, slotNumberA, slotValue, swap: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: one entry of a list of swaps, kept in pages of 64 entries; the third value is not used here.
struct Swape930b0
{
    std::uint32_t first;   // 00
    std::uint32_t second;  // 04
    std::uint32_t unk08;   // 08
};
static_assert(sizeof(Swape930b0) == 0xC, "Swape930b0 size");

class Ownere930b0
{
public:
    // The page of the swap list holds 64 entries.
    static constexpr std::uint32_t kPageShift = 6;
    static constexpr std::uint32_t kPageMask = 0x3F;

    // For each swap entry from a_begin up to but not including a_end: exchanges the two slots of the entry's two ids, then exchanges the two ids' slot numbers.
    void ApplySwaps(std::uint32_t a_begin, std::uint32_t a_end);  // compared: 0xe930b0

    std::uint64_t unk00[0x25];  // 00
    std::uint64_t* slots;       // 128
    std::uint64_t unk130[5];    // 130
    std::uint32_t* slotOf;      // 158
    std::uint64_t unk160[5];    // 160
    Swape930b0** pages;         // 188
};
