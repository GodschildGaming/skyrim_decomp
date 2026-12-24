// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1044ae0, Owner1044ae0::Function1044ae0, Rgb1044ae0, Rgb1044ae0::r, Rgb1044ae0::g, Rgb1044ae0::b: GUESS(low); only what the function uses is declared
// g_weights2Bits1a79da0, g_weights3Bits1a79db0, g_weights4Bits1a79dd0, kWeightOne1044ae0, kWeightRound1044ae0, kWeightShift1044ae0, a_from, a_to, a_index, a_bits, a_out: GUESS(low) STANDIN; only what the function uses is declared; the tables are not yet defined in this repository
// weights: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

constexpr std::uint32_t kWeightOne1044ae0 = 0x40;   // weight of a whole colour
constexpr std::uint32_t kWeightRound1044ae0 = 0x20; // rounding term added before the shift
constexpr std::uint32_t kWeightShift1044ae0 = 6;    // the weights are out of 64

// guess: three colour channels of one byte each.
struct Rgb1044ae0
{
    std::uint8_t r; // 00
    std::uint8_t g; // 01
    std::uint8_t b; // 02
};

extern const std::uint32_t g_weights2Bits1a79da0[]; // rva: 0x1a79da0
extern const std::uint32_t g_weights3Bits1a79db0[]; // rva: 0x1a79db0
extern const std::uint32_t g_weights4Bits1a79dd0[]; // rva: 0x1a79dd0

class Owner1044ae0
{
public:
    // Mixes two colours channel by channel: the weight is entry a_index of the table chosen by a_bits (2, 3 or 4),
    // and each channel of a_out becomes (a_from * (64 - weight) + a_to * weight + 32) / 64, reading the table entry again for each channel. For any other a_bits it
    // sets all three channels of a_out to zero.
    static void Function1044ae0(const Rgb1044ae0* a_from, const Rgb1044ae0* a_to, std::uint64_t a_index, std::int64_t a_bits, Rgb1044ae0* a_out);
};
