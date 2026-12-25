// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf79740: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objf79740
{
	std::uint8_t unk00[0x40];
	float        value40;
};
static_assert(offsetof(Objf79740, value40) == 0x40, "Objf79740::value40 offset");

extern const float kFallbackf79740;

float Functionf79740(const Objf79740* a_obj, std::uint16_t a_flag);
