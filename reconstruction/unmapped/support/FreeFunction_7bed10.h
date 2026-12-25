// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7bed10: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj7bed10
{
	std::uint8_t unk00[0x45];
	bool         flag45;
	std::uint8_t unk46;
	bool         flag47;
	std::uint8_t unk48[0x20];
	std::int32_t state68;
};
static_assert(offsetof(Obj7bed10, flag45) == 0x45, "Obj7bed10::flag45 offset");
static_assert(offsetof(Obj7bed10, flag47) == 0x47, "Obj7bed10::flag47 offset");
static_assert(offsetof(Obj7bed10, state68) == 0x68, "Obj7bed10::state68 offset");

bool Function7bed10(const Obj7bed10* a_obj);
