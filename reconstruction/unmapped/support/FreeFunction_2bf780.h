// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2bf780: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj2bf780
{
	std::uint8_t  unk00[0x10];
	std::uint32_t flags10;
	std::uint8_t  unk14[0x2C];
	std::uint8_t  caps40;
};
static_assert(offsetof(Obj2bf780, flags10) == 0x10, "Obj2bf780::flags10 offset");
static_assert(offsetof(Obj2bf780, caps40) == 0x40, "Obj2bf780::caps40 offset");

void Function2bf780(Obj2bf780* a_obj, bool a_enable);
