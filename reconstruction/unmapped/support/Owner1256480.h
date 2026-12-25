// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part1256480, Owner1256480: GUESS(low) STANDIN
// Function129f380, a_first, a_second, a_callback, Function1256480, unk00, unk09, unk0A, unk50: GUESS(low)
#pragma once

#include "unmapped/support/Owner1256400.h"

#include <cstdint>

class Part1256480
{
public:
    Result1256400 Function129f380(void* a_first, void* a_second, const Callback1256400& a_callback);
};

class Owner1256480
{
public:
    Result1256400 Function1256480(void* a_first, void* a_second, Callback1256400 a_callback);

    std::uint8_t unk00[9];     // 00
    bool unk09;                // 09
    std::uint8_t unk0A[0x46];  // 0A
    Part1256480* unk50;        // 50
};
