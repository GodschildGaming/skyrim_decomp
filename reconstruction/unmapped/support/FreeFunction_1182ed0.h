// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1182ed0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub1182ed0
{
	std::uint8_t unk00[0x370];
	std::uint8_t flags370;
};
static_assert(offsetof(Sub1182ed0, flags370) == 0x370, "Sub1182ed0::flags370 offset");

struct Obj1182ed0
{
	std::uint8_t unk00[0x18];
	Sub1182ed0*  sub18;
};
static_assert(offsetof(Obj1182ed0, sub18) == 0x18, "Obj1182ed0::sub18 offset");

bool Function1182ed0(const Obj1182ed0* a_obj);
