// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13da6f0, Alphabet13da6f0, digits, alphabet13da6f0: GUESS(low)
#pragma once

#include <cstdint>

struct Alphabet13da6f0 {
    char digits[17];
};

extern "C" const Alphabet13da6f0 alphabet13da6f0;

bool Function13da6f0(const std::uint8_t* input, std::uint64_t length,
    char* output, std::uint64_t capacity);
