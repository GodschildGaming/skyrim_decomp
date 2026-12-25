// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond70750: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objd70750
{
	void*        first00;
	std::uint8_t flag08;
	std::uint8_t unk09[0x07];
	void*        second10;
};
static_assert(offsetof(Objd70750, first00) == 0x00, "Objd70750::first00 offset");
static_assert(offsetof(Objd70750, flag08) == 0x08, "Objd70750::flag08 offset");
static_assert(offsetof(Objd70750, second10) == 0x10, "Objd70750::second10 offset");

Objd70750* Functiond70750(Objd70750* a_obj, void* a_first, void* a_second);
