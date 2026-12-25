// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a2430: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item11a2430
{
	std::uint8_t  unk00[0x08];
	std::uint32_t flags08;
	std::uint8_t  unk0C[0x78];
	std::uint32_t value84;
	std::uint8_t  state88;
};
static_assert(offsetof(Item11a2430, flags08) == 0x08, "Item11a2430::flags08 offset");
static_assert(offsetof(Item11a2430, value84) == 0x84, "Item11a2430::value84 offset");
static_assert(offsetof(Item11a2430, state88) == 0x88, "Item11a2430::state88 offset");

std::uint32_t Function11a2430(const void* a_obj, const Item11a2430* a_item);
