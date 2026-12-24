// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerb703a0, Update, Function0b70950, Totalb703a0, unk00, total: GUESS(low) STANDIN; the owner is unknown, a class only to hold the static functions; only what the code uses of the total is declared
// kFlagA, kFlagB, kFlagC, kFlagD, kFlagE, kExtraSmall, kExtraLarge: GUESS(low); the meaning of each value is not known
// a_flags, a_kind, a_total, result: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: a record with a running total; only the total is declared.
struct Totalb703a0
{
    std::uint32_t unk00;  // 00
    std::int32_t total;   // 04
};

class Ownerb703a0
{
public:
    // Bits that the kinds set in the flag byte.
    static constexpr std::uint8_t kFlagA = 0x01;
    static constexpr std::uint8_t kFlagB = 0x02;
    static constexpr std::uint8_t kFlagC = 0x04;
    static constexpr std::uint8_t kFlagD = 0x08;
    static constexpr std::uint8_t kFlagE = 0x10;

    // Amounts added to the total: kExtraSmall by kinds 0x1B and 0x1D, kExtraLarge by kind 0x1F.
    static constexpr std::int32_t kExtraSmall = 0x60;
    static constexpr std::int32_t kExtraLarge = 0xE0;

    // For the kinds 0x1A to 0x1F: each kind but 0x1E sets a flag bit, and 0x1B, 0x1D and 0x1F also add to the total; kind 0x1E returns the result of the function at 0xb70950 instead, and every other kind returns 0.
    static std::int32_t Update(const std::uint16_t* a_kind, Totalb703a0* a_total, std::uint8_t* a_flags);  // compared: 0xb703a0

    // Not reconstructed here; guess: handles the kind 0x1E with the same arguments.
    static std::int32_t Function0b70950(const std::uint16_t* a_kind, Totalb703a0* a_total, std::uint8_t* a_flags);  // external: 0xb70950
};
