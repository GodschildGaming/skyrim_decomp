// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2235d0, Helper2234C0, Pair2235d0, a_pair: GUESS(low)
#pragma once

#include <cstdint>

struct Pair2235d0
{
    std::uint16_t low00;   // 00
    std::uint16_t unk02;   // 02
    std::uint16_t high04;  // 04
    std::uint16_t unk06;   // 06
};

void Helper2234C0(std::uint16_t a_high, std::uint16_t a_low);

void Function2235d0(Pair2235d0 a_pair);  // compared: 0x2235d0
