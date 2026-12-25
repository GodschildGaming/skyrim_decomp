// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona819b0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obja819b0
{
	std::uint64_t value00;
	std::uint8_t  flag08;
};
static_assert(offsetof(Obja819b0, value00) == 0x00, "Obja819b0::value00 offset");
static_assert(offsetof(Obja819b0, flag08) == 0x08, "Obja819b0::flag08 offset");

void Functiona819b0(Obja819b0* a_dst, const Obja819b0* a_src);
