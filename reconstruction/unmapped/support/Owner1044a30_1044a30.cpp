// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1044a30 Owner1044a30::ReadBits1044a30
// Adapted bodies: none.
// CI hash: 0x1044a30 ?ReadBits1044a30@Owner1044a30@@SAEPEBEPEA_K_K@Z
#include "Owner1044a30_1044a30.h"

// Reads a_count bits (lowest bit first) from a_data at the bit position stored in a_bitPos and advances the
// position by a_count. A count of 0 returns 0 and leaves the position alone. The result is one byte, so a
// count above 8 is not meaningful; guess: callers pass 8 or fewer.
std::uint8_t Owner1044a30::ReadBits1044a30(const std::uint8_t* a_data, std::uint64_t* a_bitPos, std::uint64_t a_count)
{
    if (a_count == 0) {
        return 0;
    }
    const std::uint64_t position = *a_bitPos;
    const std::uint64_t byteIndex = position >> 3;
    const std::uint64_t bitOffset = position - byteIndex * 8;
    const std::uint8_t* current = a_data + byteIndex;
    std::uint8_t value;
    if (bitOffset + a_count > 8) {
        const std::uint64_t lowBits = 8 - bitOffset;
        const std::uint8_t highMask = static_cast<std::uint8_t>((1 << (a_count - lowBits)) - 1);
        value = static_cast<std::uint8_t>(((highMask & current[1]) << lowBits) | (current[0] >> bitOffset));
    } else {
        const std::uint8_t mask = static_cast<std::uint8_t>((1 << a_count) - 1);
        value = static_cast<std::uint8_t>(mask & (current[0] >> bitOffset));
    }
    *a_bitPos = position + a_count;
    return value;
}
