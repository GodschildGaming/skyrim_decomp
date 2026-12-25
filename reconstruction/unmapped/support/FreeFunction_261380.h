// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function261380: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj261380
{
	std::uint8_t unk00[0xD4];
	float        valueD4;
	std::uint8_t unkD8[0x04];
	std::uint8_t flagsDC;
};
static_assert(offsetof(Obj261380, valueD4) == 0xD4, "Obj261380::valueD4 offset");
static_assert(offsetof(Obj261380, flagsDC) == 0xDC, "Obj261380::flagsDC offset");

extern const float kDivisor261380;

void Function261380(Obj261380* a_obj, float a_value);
