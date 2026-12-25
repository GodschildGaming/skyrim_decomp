// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1072120: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Slot1072120
{
	float        value00;
	std::uint8_t unk04[0x3C];
};
static_assert(offsetof(Slot1072120, value00) == 0x00, "Slot1072120::value00 offset");
static_assert(sizeof(Slot1072120) == 0x40, "Slot1072120 size");

struct Obj1072120
{
	std::uint8_t unk00[0x248];
	Slot1072120  slots248[1];
};
static_assert(offsetof(Obj1072120, slots248) == 0x248, "Obj1072120::slots248 offset");

void Function1072120(Obj1072120* a_obj, std::int32_t a_index, float a_value);
