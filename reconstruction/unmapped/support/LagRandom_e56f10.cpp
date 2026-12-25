// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: LagRandom_e56f10::Seed.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe56f10 LagRandom_e56f10::Seed
// CI hash: 0xe56f10 ?Seed@LagRandom_e56f10@@QEAAXI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142350000_5_o2.cpp:151
// Adapted bodies: LagRandom_e56f10::Seed.
#include "LagRandom_e56f10.h"

// The table comes from an xorshift sequence; the carry and position are reset.
void LagRandom_e56f10::Seed(std::uint32_t a_seed)
{
    std::uint32_t x = a_seed;
    for (std::int32_t i = 0; i < 8; ++i) {
        x ^= x << 13;
        x ^= x >> 17;
        x ^= x << 5;
        state[i] = x;
    }
    carry = 362436;
    index = 7;
}
