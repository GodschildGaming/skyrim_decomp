// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a2200: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item11a2200
{
	std::uint8_t unk00[0x24];
	std::uint8_t field24;
};
static_assert(offsetof(Item11a2200, field24) == 0x24, "Item11a2200::field24 offset");

void* Function11a2200(const void* a_obj, Item11a2200* a_item);
