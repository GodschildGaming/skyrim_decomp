// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerbf2450: GUESS(low) STANDIN; only what the code uses is declared
// Ownerbf2450::Functionbf2450, Ownerbf2450::unk00, Ownerbf2450::entries, Ownerbf2450::count, Entrybf2450, Entrybf2450::tagged, Entrybf2450::unk08, Comparebf2450, Defaultcompareaa5930, kTagBitbf2450, kNoMatchbf2450, a_context, a_compare, a_value, total, compare, i, value: GUESS(low)
#pragma once

#include <cstdint>

// Function that tests one value against the context and returns 0 for a match.
using Comparebf2450 = int (*)(void* a_context, std::uint64_t a_value);

// Not reconstructed here; guess: the comparison used when the caller gives none. Called through this declaration only.
int Defaultcompareaa5930(void* a_context, std::uint64_t a_value);

// Lowest bit of an entry's first word: not part of the value that is compared.
constexpr std::uint64_t kTagBitbf2450 = 0x1;

// Result when no entry matches.
constexpr int kNoMatchbf2450 = -1;

// Slot of the list: a word whose lowest bit is a tag, then a word nothing here reads.
struct Entrybf2450
{
    std::uint64_t tagged;  // 00
    std::uint64_t unk08;   // 08
};

class Ownerbf2450
{
public:
    // Returns the position of the first entry whose first word, with its lowest bit cleared, the comparison accepts with 0 (the default comparison when none is given), or -1 when there is none.
    int Functionbf2450(void* a_context, Comparebf2450 a_compare);

    std::uint64_t unk00[5];  // 00
    Entrybf2450*  entries;   // 28
    std::int32_t  count;     // 30
};
