// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1073910: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj1073910
{
	std::uint8_t  unk00[0x30];
	std::uint64_t field30;
	std::int16_t  field38;
};
static_assert(offsetof(Obj1073910, field30) == 0x30, "Obj1073910::field30 offset");
static_assert(offsetof(Obj1073910, field38) == 0x38, "Obj1073910::field38 offset");

Obj1073910* Function1073910(Obj1073910* a_obj);
