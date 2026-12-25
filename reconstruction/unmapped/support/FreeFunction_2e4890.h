// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2e4890: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Child2e4890
{
	std::uint8_t unk00[0x1A];
	std::uint8_t type1A;
};
static_assert(offsetof(Child2e4890, type1A) == 0x1A, "Child2e4890::type1A offset");

struct Obj2e4890
{
	std::uint8_t  unk00[0x10];
	std::uint32_t flags10;
	std::uint8_t  unk14[0x2C];
	Child2e4890*  child40;
};
static_assert(offsetof(Obj2e4890, flags10) == 0x10, "Obj2e4890::flags10 offset");
static_assert(offsetof(Obj2e4890, child40) == 0x40, "Obj2e4890::child40 offset");

void Function2e4890(Obj2e4890* a_obj, bool a_enable);
