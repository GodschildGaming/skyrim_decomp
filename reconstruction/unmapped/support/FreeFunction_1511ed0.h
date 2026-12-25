// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1511ed0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Handler1511ed0
{
	std::uint8_t unk00[0x70];
	void*        target70;
};
static_assert(offsetof(Handler1511ed0, target70) == 0x70, "Handler1511ed0::target70 offset");

struct Obj1511ed0
{
	std::uint8_t    unk00[0x128];
	Handler1511ed0* handler128;
};
static_assert(offsetof(Obj1511ed0, handler128) == 0x128, "Obj1511ed0::handler128 offset");

void Helper1568f90(void* a_target, Obj1511ed0* a_obj);

void Function1511ed0(Obj1511ed0* a_obj);
