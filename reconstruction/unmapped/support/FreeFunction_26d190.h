// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function26d190, Flag26d190, kFlag01, kFlag02, kFlag04, kFlag08, kFlag10, kFlag20, kFlag40, kFlag80, a_value, result, FreeFunction_26d190: GUESS(low)
#pragma once

#include <cstdint>

// The single-bit values that pass through unchanged.
enum Flag26d190 : std::uint32_t
{
    kFlag01 = 0x01,
    kFlag02 = 0x02,
    kFlag04 = 0x04,
    kFlag08 = 0x08,
    kFlag10 = 0x10,
    kFlag20 = 0x20,
    kFlag40 = 0x40,
    kFlag80 = 0x80,
};

std::uint32_t Function26d190(std::int32_t a_value);  // compared: 0x26d190
