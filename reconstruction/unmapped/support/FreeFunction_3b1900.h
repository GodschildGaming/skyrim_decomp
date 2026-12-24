// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3b1900, a_type: GUESS(low)
#pragma once

#include <cstdint>

// guess: the argument is a type number; the neighbour at 0x3b18c0 applies the same test to a type it reads from a table.
bool Function3b1900(std::uint32_t a_type);  // compared: 0x3b1900
