// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x53e8c0 Function53e8c0
// Adapted bodies: none
#include "FreeFunction_53e8c0.h"

// Extracts a 4-bit offset indexed by two flag bits and returns it added to the low 10 bits of bits00, scaled by 16.
std::uint32_t Function53e8c0(const Obj53e8c0* a_self, const Flags53e8c0* a_flags)
{
    const std::uint8_t hi = a_flags->flag04 & 1u;
    const std::uint8_t lo = a_flags->flag00 & 1u;
    const std::uint8_t shift = static_cast<std::uint8_t>((hi * 2u + lo) * 4u);
    const std::uint32_t nib = (a_self->nibbles04 >> shift) & 0xFu;
    if (nib == 0xFu) {
        return 0xFFFFFFFFu;
    }
    return ((a_self->bits00 & 0x3FFu) + nib) << 4;
}
