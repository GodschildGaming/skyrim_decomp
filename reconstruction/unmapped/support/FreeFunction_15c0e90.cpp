// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15c0e90 Function15c0e90
// Adapted bodies: none
#include "FreeFunction_15c0e90.h"

// Returns the replacement of a character from the table, or the character itself when the table does not list it.
std::uint16_t Function15c0e90(std::uint16_t a_unit)
{
    for (std::uint32_t index = 0; index < kCharPairCount; ++index) {
        if (g_charPairs20dac60[index].from == a_unit) {
            return g_charPairs20dac60[index].to;
        }
    }
    return a_unit;
}
