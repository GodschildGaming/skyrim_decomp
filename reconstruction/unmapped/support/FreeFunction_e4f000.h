// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione4f000, IsHangul_e4f000: GUESS(low)
#pragma once

#include <cstdint>

inline bool IsHangul_e4f000(std::uint16_t code)
{
    return (code >= 0x1100 && code <= 0x11ff) ||
           (code >= 0x3130 && code <= 0x318f) ||
           (code >= 0xac00 && code <= 0xd7a3);
}

bool Functione4f000(unsigned flags, std::uint16_t code);  // compared: 0xe4f000
