// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function124f9c0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry124f9c0
{
	std::uint16_t id00;
};
static_assert(offsetof(Entry124f9c0, id00) == 0x00, "Entry124f9c0::id00 offset");

struct Obj124f9c0
{
	std::uint8_t   unk00[0x10];
	Entry124f9c0** data10;
	std::uint8_t   unk18[0x08];
	std::uint32_t  count20;
};
static_assert(offsetof(Obj124f9c0, data10) == 0x10, "Obj124f9c0::data10 offset");
static_assert(offsetof(Obj124f9c0, count20) == 0x20, "Obj124f9c0::count20 offset");

std::int32_t Function124f9c0(const Obj124f9c0* a_obj, std::uint16_t a_id);
