// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf27940: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objf27940
{
	std::uint8_t unk00[0x24C];
	float        scale24C;
};
static_assert(offsetof(Objf27940, scale24C) == 0x24C, "Objf27940::scale24C offset");

bool Functionf27940(
	const Objf27940* a_obj,
	float            a_minBound,
	float            a_maxBound,
	float            a_cur,
	float            a_altCur,
	float            a_delta);
