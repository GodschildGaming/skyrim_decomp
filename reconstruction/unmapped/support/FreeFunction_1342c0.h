// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1342c0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>

struct Rect1342c0
{
	float minX00;
	float minY04;
	float maxX08;
	float maxY0C;
};
static_assert(offsetof(Rect1342c0, minX00) == 0x00, "Rect1342c0::minX00 offset");
static_assert(offsetof(Rect1342c0, minY04) == 0x04, "Rect1342c0::minY04 offset");
static_assert(offsetof(Rect1342c0, maxX08) == 0x08, "Rect1342c0::maxX08 offset");
static_assert(offsetof(Rect1342c0, maxY0C) == 0x0C, "Rect1342c0::maxY0C offset");

bool Function1342c0(const Rect1342c0* a_rect);
