// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// g_one_ff0e70, g_two_ff0e70, g_four_ff0e70, g_default_ff0e70, Functionff0e70, selector: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern "C" std::uint64_t g_one_ff0e70;
extern "C" std::uint64_t g_two_ff0e70;
extern "C" std::uint64_t g_four_ff0e70;
extern "C" std::uint64_t g_default_ff0e70;

std::uint64_t* Functionff0e70(unsigned selector);
