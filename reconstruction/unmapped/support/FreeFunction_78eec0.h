// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function78eec0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry78eec0
{
	float        valueA00;
	std::uint8_t unk04[0x04];
	float        valueB08;
};
static_assert(offsetof(Entry78eec0, valueA00) == 0x00, "Entry78eec0::valueA00 offset");
static_assert(offsetof(Entry78eec0, valueB08) == 0x08, "Entry78eec0::valueB08 offset");
static_assert(sizeof(Entry78eec0) == 0x0C, "Entry78eec0 size");

struct Obj78eec0
{
	std::uint8_t unk00[0x08];
	Entry78eec0  entries08[1];
};
static_assert(offsetof(Obj78eec0, entries08) == 0x08, "Obj78eec0::entries08 offset");

void Function78eec0(Obj78eec0* a_obj, std::uint32_t a_index, float a_valueA, float a_valueB);
