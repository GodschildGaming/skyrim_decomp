// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6b50f0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub6b50f0
{
	std::uint8_t  unk00[0x128];
	std::uint32_t kind128;
};
static_assert(offsetof(Sub6b50f0, kind128) == 0x128, "Sub6b50f0::kind128 offset");

struct Obj6b50f0
{
	std::uint8_t unk00[0x1F8];
	Sub6b50f0*   sub1F8;
};
static_assert(offsetof(Obj6b50f0, sub1F8) == 0x1F8, "Obj6b50f0::sub1F8 offset");

extern const float kAltValue6b50f0;
extern const float kDefaultValue6b50f0;

float Function6b50f0(const Obj6b50f0* a_obj);
