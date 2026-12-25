// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SwapByteOrderc53ba0, SwapBytesc53ba0, Swapc53ba0, Triplec53ba0, values, bytes, left, a_value, a_triple, a_left, a_right: GUESS(low); what the three values are is not known
// Adapted bodies: none

#pragma once

#include <cstdint>

struct Triplec53ba0
{
    std::uint16_t values[3];  // 00
};
static_assert(sizeof(Triplec53ba0) == 0x6, "Triplec53ba0 size");

inline void Swapc53ba0(std::uint8_t& a_left, std::uint8_t& a_right)
{
    std::uint8_t left = a_left;
    a_left = a_right;
    a_right = left;
}

// Exchanges the two bytes of the value at a_value.
inline void SwapBytesc53ba0(void* a_value)
{
    auto* bytes = static_cast<std::uint8_t*>(a_value);
    Swapc53ba0(bytes[0], bytes[1]);
}

void SwapByteOrderc53ba0(Triplec53ba0* a_triple);  // compared: 0xc53ba0
