// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function121de0, g_begin_121de0, g_limit_121de0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint64_t* g_begin_121de0;
extern std::uint64_t* g_limit_121de0;

std::size_t Function121de0(void*, std::size_t requested);
