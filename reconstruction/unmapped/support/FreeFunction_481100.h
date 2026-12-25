// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function481100: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj481100
{
	std::uint8_t  unk00[0x3C];
	std::uint32_t kind3C;
};
static_assert(offsetof(Obj481100, kind3C) == 0x3C, "Obj481100::kind3C offset");

bool Function481100(const Obj481100* a_obj, std::uint32_t a_kind);
