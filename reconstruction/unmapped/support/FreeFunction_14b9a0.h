// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14b9a0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj14b9a0
{
	std::uint8_t unk00[0x188];
	std::int32_t value188;
};
static_assert(offsetof(Obj14b9a0, value188) == 0x188, "Obj14b9a0::value188 offset");

void Function14b9a0(Obj14b9a0* a_obj);
