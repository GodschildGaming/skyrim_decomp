// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3ea4c0 Function3ea4c0
// Adapted bodies: none.
#include "FreeFunction_3ea4c0.h"

// Test one bit in the selected 256-bit row.
bool Function3ea4c0(const BitRow3ea4c0* rows, int row, unsigned bit)
{
    const unsigned word = bit / 32;
    const unsigned shift = bit - word * 32;
    return (rows[row].words[word] & (1u << shift)) > 0;
}
