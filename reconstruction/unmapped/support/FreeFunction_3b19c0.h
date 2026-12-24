// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3b19c0, a_index: GUESS(low)
#pragma once

#include <cstdint>

// guess: the argument is an index; the neighbour at 0x3b1990 applies the same test to an index it takes from a 16-bit value.
bool Function3b19c0(std::uint32_t a_index);  // compared: 0x3b19c0
