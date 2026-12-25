// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function261350: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj261350
{
	std::uint8_t unk00[0xD0];
	float        valueD0;
	std::uint8_t unkD4[0x08];
	std::uint8_t flagsDC;
};
static_assert(offsetof(Obj261350, valueD0) == 0xD0, "Obj261350::valueD0 offset");
static_assert(offsetof(Obj261350, flagsDC) == 0xDC, "Obj261350::flagsDC offset");

extern float g_scale261350;

void Function261350(Obj261350* a_obj, float a_value);
