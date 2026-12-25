// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona7b520: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obja7b520
{
	char          text00[0x10];
	std::uint64_t size10;
	std::uint64_t capacity18;
	std::uint32_t value20;
	std::uint32_t flag24;
};
static_assert(offsetof(Obja7b520, text00) == 0x00, "Obja7b520::text00 offset");
static_assert(offsetof(Obja7b520, size10) == 0x10, "Obja7b520::size10 offset");
static_assert(offsetof(Obja7b520, capacity18) == 0x18, "Obja7b520::capacity18 offset");
static_assert(offsetof(Obja7b520, value20) == 0x20, "Obja7b520::value20 offset");
static_assert(offsetof(Obja7b520, flag24) == 0x24, "Obja7b520::flag24 offset");

Obja7b520* Functiona7b520(Obja7b520* a_obj, std::uint32_t a_value);
