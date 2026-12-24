// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf57280, Key_f57280, words: GUESS(low)
#pragma once

#include <cstdint>

struct Key_f57280 {
    std::uint64_t words[5];
};

bool Functionf57280(const Key_f57280& left, const Key_f57280& right);
