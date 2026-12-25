// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond277b0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objd277b0
{
	void*         ptr00;
	std::uint32_t reserved08 : 31;
	std::uint32_t isNull08 : 1;
};
static_assert(offsetof(Objd277b0, ptr00) == 0x00, "Objd277b0::ptr00 offset");
static_assert(sizeof(Objd277b0) == 0x10, "Objd277b0 size");

void* Functiond277b0(const Objd277b0* a_obj);
