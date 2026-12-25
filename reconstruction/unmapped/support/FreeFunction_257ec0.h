// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function257ec0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj257ec0
{
	std::uint8_t unk00[0x28];
	float        value28;
};
static_assert(offsetof(Obj257ec0, value28) == 0x28, "Obj257ec0::value28 offset");

void Function257ec0(Obj257ec0* a_obj, float a_value);
