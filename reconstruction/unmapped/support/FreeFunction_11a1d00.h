// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a1d00: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item11a1d00
{
	std::uint8_t unk00[0x1D];
	std::uint8_t value1D;
};
static_assert(offsetof(Item11a1d00, value1D) == 0x1D, "Item11a1d00::value1D offset");

std::uint8_t Function11a1d00(const void* a_obj, const Item11a1d00* a_item);
