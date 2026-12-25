// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f80000_f_o2.cpp:79
// ReciprocalSquareRootcb1250, a_values: GUESS(low) STANDIN
#pragma once

#include <intrin.h>

// One divided by the square root of each of the four values.
__m128 ReciprocalSquareRootcb1250(const __m128& a_values);
