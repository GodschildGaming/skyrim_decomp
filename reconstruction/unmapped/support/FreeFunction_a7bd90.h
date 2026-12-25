// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona7bd90: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obja7bd90
{
	double value00;
	union
	{
		std::uint8_t  low08;
		std::uint32_t flags08;
	};
	std::uint32_t unk0C;
	std::uint64_t field10;
	std::uint64_t field18;
	std::uint64_t field20;
};
static_assert(offsetof(Obja7bd90, value00) == 0x00, "Obja7bd90::value00 offset");
static_assert(offsetof(Obja7bd90, low08) == 0x08, "Obja7bd90::low08 offset");
static_assert(offsetof(Obja7bd90, flags08) == 0x08, "Obja7bd90::flags08 offset");
static_assert(offsetof(Obja7bd90, field10) == 0x10, "Obja7bd90::field10 offset");
static_assert(offsetof(Obja7bd90, field18) == 0x18, "Obja7bd90::field18 offset");
static_assert(offsetof(Obja7bd90, field20) == 0x20, "Obja7bd90::field20 offset");

Obja7bd90* Functiona7bd90(Obja7bd90* a_obj, double a_value);
