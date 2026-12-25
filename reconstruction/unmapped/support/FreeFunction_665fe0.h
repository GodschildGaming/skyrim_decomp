// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function665fe0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State665fe0
{
	std::uint8_t  unk00[0x211];
	std::uint8_t  flag211;
	std::uint8_t  unk212[0x06];
	std::uint64_t value218;
};
static_assert(offsetof(State665fe0, flag211) == 0x211, "State665fe0::flag211 offset");
static_assert(offsetof(State665fe0, value218) == 0x218, "State665fe0::value218 offset");

extern State665fe0*  gState665fe0;
extern std::uint32_t gCounter665fe0;

void Function665fe0();
