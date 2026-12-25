// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function148ab70: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj148ab70
{
	const char* text00;
};
static_assert(offsetof(Obj148ab70, text00) == 0x00, "Obj148ab70::text00 offset");

std::uint32_t Function148ab70(const Obj148ab70* a_obj);
