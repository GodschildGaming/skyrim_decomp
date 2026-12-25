// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2ad2a0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj2ad2a0
{
	std::uint8_t  unk00[0x28];
	std::uint32_t flags28;
};
static_assert(offsetof(Obj2ad2a0, flags28) == 0x28, "Obj2ad2a0::flags28 offset");

void Function2ad2a0(Obj2ad2a0* a_obj, bool a_enable);
