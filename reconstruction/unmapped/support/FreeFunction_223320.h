// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function223320: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair223320
{
	std::uint16_t first00;
	std::uint16_t second02;
};
static_assert(offsetof(Pair223320, first00) == 0x00, "Pair223320::first00 offset");
static_assert(offsetof(Pair223320, second02) == 0x02, "Pair223320::second02 offset");

bool Function223320(const Pair223320* a_lhs, const Pair223320* a_rhs);
