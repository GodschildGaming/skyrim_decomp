// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function441750: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry441750
{
	std::uint8_t unk00[0x08];
	float        value08;
};
static_assert(offsetof(Entry441750, value08) == 0x08, "Entry441750::value08 offset");

extern const Entry441750* const kEntries441750[];

float Function441750(std::int32_t a_index);
