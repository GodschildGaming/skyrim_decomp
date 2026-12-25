// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3228b0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj3228b0
{
	std::uint8_t  unk00[0x28];
	void*         target28;
	std::uint32_t value30;
};
static_assert(offsetof(Obj3228b0, target28) == 0x28, "Obj3228b0::target28 offset");
static_assert(offsetof(Obj3228b0, value30) == 0x30, "Obj3228b0::value30 offset");

void Helperce2240(std::uint32_t* a_value, void* a_target, std::uint32_t a_flag);

void Function3228b0(Obj3228b0* a_obj);
