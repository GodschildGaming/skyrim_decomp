// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1277ef0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>

struct Ptr1277ef0
{
	const char* text00;
};
static_assert(offsetof(Ptr1277ef0, text00) == 0x00, "Ptr1277ef0::text00 offset");

extern const char kEmpty1277ef0[];

Ptr1277ef0* Function1277ef0(Ptr1277ef0* a_out, const Ptr1277ef0* a_src);
