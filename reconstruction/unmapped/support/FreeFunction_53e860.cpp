// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x53e860 Function53e860
// Adapted bodies: none
#include "FreeFunction_53e860.h"

// Returns true when a_value falls within the range encoded by bits00 and the selected nibble of nibbles04.
bool Function53e860(const Obj53e860* a_self, const Flags53e860* a_flags, std::uint32_t a_value)
{
    const std::uint8_t hi = a_flags->flag04 & 1u;
    const std::uint8_t lo = a_flags->flag00 & 1u;
    const std::uint8_t shift = static_cast<std::uint8_t>((hi * 2u + lo) * 4u);
    const std::uint32_t nib = (a_self->nibbles04 >> shift) & 0xFu;
    if (nib == 0xFu) {
        return false;
    }
    const std::uint32_t bits = a_self->bits00;
    const std::uint32_t base = ((bits & 0x3FFu) + nib) << 4;
    const std::uint32_t span = ((bits >> 6) & 0x70u) + 0x40u;
    return a_value >= base && a_value <= base + span;
}
