// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a0f00: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj11a0f00
{
	std::uint8_t  unk00[0x130];
	void*         value130;
	std::uint8_t  unk138[0x1C];
	std::uint32_t flags154;
};
static_assert(offsetof(Obj11a0f00, value130) == 0x130, "Obj11a0f00::value130 offset");
static_assert(offsetof(Obj11a0f00, flags154) == 0x154, "Obj11a0f00::flags154 offset");

void Function11a0f00(Obj11a0f00* a_obj, void* a_value);
