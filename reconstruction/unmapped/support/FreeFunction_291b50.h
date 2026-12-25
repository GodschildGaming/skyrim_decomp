// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function291b50: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Tes291b50
{
	std::uint8_t unk00[0xB0];
	std::int32_t xB0;
	std::int32_t yB4;
};
static_assert(offsetof(Tes291b50, xB0) == 0xB0, "Tes291b50::xB0 offset");
static_assert(offsetof(Tes291b50, yB4) == 0xB4, "Tes291b50::yB4 offset");

extern Tes291b50*   g_tes291b50;
extern std::int32_t g_outerSpan291b50;
extern std::int32_t g_innerSpan291b50;

bool Function291b50(std::int32_t a_x, std::int32_t a_y);
