// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part10d6a0, unk00, unk08, g_vector3210e00: GUESS(low) STANDIN; the global at 0x3210e00, whose strings the marketplace menu at 0x57f450 hands on
#pragma once

#include <cstdint>
#include <vector>

// A 16-byte string.
struct Part10d6a0
{
    ~Part10d6a0();  // callee at 0x10d6a0

    const char*   unk00;  // 00
    std::uint64_t unk08;  // 08
};

extern std::vector<Part10d6a0> g_vector3210e00;
