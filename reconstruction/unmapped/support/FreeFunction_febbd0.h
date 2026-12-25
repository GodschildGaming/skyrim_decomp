// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfebbd0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Subfebbd0
{
	void**        items00;
	std::uint8_t  unk08[0x04];
	std::uint32_t count0C;
};
static_assert(offsetof(Subfebbd0, items00) == 0x00, "Subfebbd0::items00 offset");
static_assert(offsetof(Subfebbd0, count0C) == 0x0C, "Subfebbd0::count0C offset");

struct Objfebbd0
{
	std::uint8_t  unk00[0x58];
	Subfebbd0**   arr58;
	std::uint8_t  unk60[0x02];
	std::uint16_t count62;
};
static_assert(offsetof(Objfebbd0, arr58) == 0x58, "Objfebbd0::arr58 offset");
static_assert(offsetof(Objfebbd0, count62) == 0x62, "Objfebbd0::count62 offset");

bool Functionfebbd0(const Objfebbd0* a_obj);
