// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione46da0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obje46da0
{
	std::uint16_t* data00;
	std::size_t    count08;
};
static_assert(offsetof(Obje46da0, data00) == 0x00, "Obje46da0::data00 offset");
static_assert(offsetof(Obje46da0, count08) == 0x08, "Obje46da0::count08 offset");

void Functione46da0(Obje46da0* a_buf);
