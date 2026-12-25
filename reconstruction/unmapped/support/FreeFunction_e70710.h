// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione70710: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sube70710
{
	std::uint8_t  unk00[0xE88];
	std::uint32_t valueE88;
};
static_assert(offsetof(Sube70710, valueE88) == 0xE88, "Sube70710::valueE88 offset");

struct Obje70710
{
	std::uint8_t  unk00[0x40];
	std::uint32_t value40;
	std::uint8_t  unk44[0x14];
	Sube70710*    sub58;
};
static_assert(offsetof(Obje70710, value40) == 0x40, "Obje70710::value40 offset");
static_assert(offsetof(Obje70710, sub58) == 0x58, "Obje70710::sub58 offset");

void Functione70710(Obje70710* a_obj, std::uint32_t a_value);
