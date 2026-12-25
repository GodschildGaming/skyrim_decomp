// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfee630: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Stackfee630
{
	std::uint8_t  unk00[0x30198];
	std::uint32_t current30198;
	std::uint8_t  unk3019C[0x0C];
	std::uint32_t items301A8[10];
	std::uint32_t depth301D0;
};
static_assert(offsetof(Stackfee630, current30198) == 0x30198, "Stackfee630::current30198 offset");
static_assert(offsetof(Stackfee630, items301A8) == 0x301A8, "Stackfee630::items301A8 offset");
static_assert(offsetof(Stackfee630, depth301D0) == 0x301D0, "Stackfee630::depth301D0 offset");

void Functionfee630(Stackfee630* a_stack);
