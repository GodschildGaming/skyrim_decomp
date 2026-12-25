// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function31bbe0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry31bbe0
{
	std::uint32_t key00;
	std::uint8_t  unk04[0x14];
};
static_assert(sizeof(Entry31bbe0) == 0x18, "Entry31bbe0 size");
static_assert(offsetof(Entry31bbe0, key00) == 0x00, "Entry31bbe0::key00 offset");

extern const Entry31bbe0 g_table31bbe0[0x174];

std::uint32_t Function31bbe0(std::uint32_t a_key);
