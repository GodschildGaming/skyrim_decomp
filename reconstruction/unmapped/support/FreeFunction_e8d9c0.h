// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione8d9c0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obje8d9c0
{
	std::uint8_t        unk00[0x40];
	const bool*   data40;
	std::uint64_t       count48;
};
static_assert(offsetof(Obje8d9c0, data40) == 0x40, "Obje8d9c0::data40 offset");
static_assert(offsetof(Obje8d9c0, count48) == 0x48, "Obje8d9c0::count48 offset");

bool Functione8d9c0(const Obje8d9c0* a_obj, std::uint32_t a_index);
