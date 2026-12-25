// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2bbc60: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj2bbc60
{
	std::uint8_t unk00[0x40];
	std::uint8_t flags40;
	std::uint8_t unk41[0x27];
	void*        value68;
};
static_assert(offsetof(Obj2bbc60, flags40) == 0x40, "Obj2bbc60::flags40 offset");
static_assert(offsetof(Obj2bbc60, value68) == 0x68, "Obj2bbc60::value68 offset");

void* Function2bbc60(const Obj2bbc60* a_obj);
