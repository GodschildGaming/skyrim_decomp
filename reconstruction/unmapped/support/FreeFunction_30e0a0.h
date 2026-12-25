// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function30e0a0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj30e0a0
{
	std::uint8_t  unk00[0xA2];
	std::uint16_t stateA2;
	std::uint8_t  unkA4[0xB4];
	void*         target158;
};
static_assert(offsetof(Obj30e0a0, stateA2) == 0xA2, "Obj30e0a0::stateA2 offset");
static_assert(offsetof(Obj30e0a0, target158) == 0x158, "Obj30e0a0::target158 offset");

void Function30e0a0(Obj30e0a0* a_obj, void* a_target);
