// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a77e0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj11a77e0
{
	std::uint8_t unk00[0x140];
	void*        value140;
	std::uint8_t flag148;
	std::uint8_t flag149;
};
static_assert(offsetof(Obj11a77e0, value140) == 0x140, "Obj11a77e0::value140 offset");
static_assert(offsetof(Obj11a77e0, flag148) == 0x148, "Obj11a77e0::flag148 offset");
static_assert(offsetof(Obj11a77e0, flag149) == 0x149, "Obj11a77e0::flag149 offset");

void Function11a77e0(Obj11a77e0* a_obj, void* a_value, std::uint8_t a_flagA, std::uint8_t a_flagB);
