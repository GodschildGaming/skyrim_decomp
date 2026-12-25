// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1214b0, Function121b60, gEnd_1214b0, gCapEnd_1214b0: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint64_t* gEnd_1214b0;
extern std::uint64_t* gCapEnd_1214b0;

void Function121b60(std::uint64_t** a_vec, std::uint64_t* a_where, const std::uint64_t* a_value);
void Function1214b0(void* a_unused, const std::uint64_t* a_value);
