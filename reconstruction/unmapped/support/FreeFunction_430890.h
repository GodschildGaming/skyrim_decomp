// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function430890: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj430890
{
	const void* const* vtable00;
	std::uint32_t      value08;
	std::uint32_t      flags0C;
};
static_assert(offsetof(Obj430890, vtable00) == 0x00, "Obj430890::vtable00 offset");
static_assert(offsetof(Obj430890, value08) == 0x08, "Obj430890::value08 offset");
static_assert(offsetof(Obj430890, flags0C) == 0x0C, "Obj430890::flags0C offset");

extern const void* const kVtable430890[];

Obj430890* Function430890(Obj430890* a_obj, std::uint32_t a_value);
