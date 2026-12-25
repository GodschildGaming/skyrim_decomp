// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// LagRandom_e56f10::Seed, LagRandom_e56f10: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// state, carry, index, a_seed, x, i: GUESS(low); fills the lag table from a shift sequence
#pragma once

#include <cstdint>

// A multiply-with-carry generator with eight lags.
struct LagRandom_e56f10
{
    void Seed(std::uint32_t a_seed);

    std::uint32_t state[8];  // 00
    std::uint32_t carry;     // 20
    std::uint32_t index;     // 24
};
