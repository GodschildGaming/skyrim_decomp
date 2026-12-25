// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5d3e10: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj5d3e10
{
	void*         ptr00;
	std::uint32_t value08;
	std::uint8_t  unk0C[0x04];
	std::uint64_t field10;
	std::uint64_t field18;
};
static_assert(offsetof(Obj5d3e10, ptr00) == 0x00, "Obj5d3e10::ptr00 offset");
static_assert(offsetof(Obj5d3e10, value08) == 0x08, "Obj5d3e10::value08 offset");
static_assert(offsetof(Obj5d3e10, field10) == 0x10, "Obj5d3e10::field10 offset");
static_assert(offsetof(Obj5d3e10, field18) == 0x18, "Obj5d3e10::field18 offset");

extern std::uint32_t gDefault5d3e10;

Obj5d3e10* Function5d3e10(Obj5d3e10* a_obj);
