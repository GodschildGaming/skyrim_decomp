// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function443610: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item443610
{
	std::uint8_t  unk00[0x70];
	std::uint32_t value70;
};
static_assert(offsetof(Item443610, value70) == 0x70, "Item443610::value70 offset");

struct Table443610
{
	std::uint8_t unk00[0x08];
	Item443610*  items08[1];
};
static_assert(offsetof(Table443610, items08) == 0x08, "Table443610::items08 offset");

extern Table443610* gTable443610;

std::uint32_t Function443610(std::int32_t a_index);
