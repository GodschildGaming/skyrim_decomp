// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5edec0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj5edec0
{
	std::uint8_t unk00[0x18];
	void*        head18;
	std::uint8_t unk20[0x20];
	void**       cursor40;
};
static_assert(offsetof(Obj5edec0, head18) == 0x18, "Obj5edec0::head18 offset");
static_assert(offsetof(Obj5edec0, cursor40) == 0x40, "Obj5edec0::cursor40 offset");

bool Function5edec0(Obj5edec0* a_obj);
