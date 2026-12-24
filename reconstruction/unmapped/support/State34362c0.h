// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// State34362c0, unk00, unk10, unk18, unk20, unk28, unk30, g_state34362c0: GUESS(low) STANDIN; the global at 0x34362c0, whose address 0x1537410 returns
#pragma once

#include <cstdint>
#include <cstring>

// A block of values that starts at zero; 0x1537460 follows the two pointers.
class State34362c0
{
public:
    State34362c0() { std::memset(this, 0, sizeof(*this)); }

    float         unk00[4];  // 00
    std::uint64_t unk10;     // 10
    void*         unk18;     // 18
    std::uint64_t unk20;     // 20
    void*         unk28;     // 28
    std::uint64_t unk30[5];  // 30
};
static_assert(sizeof(State34362c0) == 0x58, "the size the initialiser clears");

extern State34362c0 g_state34362c0;
