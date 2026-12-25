// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function144fb0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>

struct Params144fb0
{
	float f00;
	float f04;
	float f08;
	float f0C;
	float f10;
	float f14;
};
static_assert(offsetof(Params144fb0, f00) == 0x00, "Params144fb0::f00 offset");
static_assert(offsetof(Params144fb0, f04) == 0x04, "Params144fb0::f04 offset");
static_assert(offsetof(Params144fb0, f08) == 0x08, "Params144fb0::f08 offset");
static_assert(offsetof(Params144fb0, f0C) == 0x0C, "Params144fb0::f0C offset");
static_assert(offsetof(Params144fb0, f10) == 0x10, "Params144fb0::f10 offset");
static_assert(offsetof(Params144fb0, f14) == 0x14, "Params144fb0::f14 offset");

Params144fb0* Function144fb0(Params144fb0* a_params);
