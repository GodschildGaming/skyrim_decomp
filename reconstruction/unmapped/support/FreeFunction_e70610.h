// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione70610: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sube70610
{
	std::uint8_t unk00[0xE90];
	float        valueE90;
};
static_assert(offsetof(Sube70610, valueE90) == 0xE90, "Sube70610::valueE90 offset");

struct Obje70610
{
	std::uint8_t unk00[0x48];
	float        value48;
	std::uint8_t unk4C[0x0C];
	Sube70610*   sub58;
};
static_assert(offsetof(Obje70610, value48) == 0x48, "Obje70610::value48 offset");
static_assert(offsetof(Obje70610, sub58) == 0x58, "Obje70610::sub58 offset");

void Functione70610(Obje70610* a_obj, float a_value);
