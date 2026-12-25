// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerab59e0, Elementab59e0, Functionab59e0, a_index, index: GUESS(low) STANDIN; only what the code uses is declared
// elements, hashMod, key, unk08, kEmptyKey: GUESS(low)
#pragma once

#include <cstdint>

// An element of the table; a key of all ones marks it empty.
struct Elementab59e0
{
    std::uint64_t key;       // 00
    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(Elementab59e0) == 0x18, "Elementab59e0 size");

class Ownerab59e0
{
public:
    static constexpr std::uint64_t kEmptyKey = 0xFFFFFFFFFFFFFFFF;

    // guess: returns the first index after a_index, up to hashMod, whose element is not empty. When there
    // is none, returns hashMod + 1, or a_index + 1 if that is larger.
    std::intptr_t Functionab59e0(std::int32_t a_index) const;  // compared: 0xab59e0

    Elementab59e0* elements;  // 00
    std::uint32_t  unk08;     // 08
    std::int32_t   hashMod;   // 0C
};
