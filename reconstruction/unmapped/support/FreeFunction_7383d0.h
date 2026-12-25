// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7383d0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj7383d0
{
	std::uint8_t  unk00[0x48];
	std::uint32_t field48;
	std::uint32_t field4C;
};
static_assert(offsetof(Obj7383d0, field48) == 0x48, "Obj7383d0::field48 offset");
static_assert(offsetof(Obj7383d0, field4C) == 0x4C, "Obj7383d0::field4C offset");

void Helperef7cf0(const Obj7383d0* a_src, Obj7383d0* a_dst);

void Function7383d0(const Obj7383d0* a_src, Obj7383d0* a_dst);
