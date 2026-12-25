// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf9fd0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objcf9fd0
{
	std::uint64_t field00;
	std::uint32_t field08;
	std::uint32_t field0C;
	std::uint32_t field10;
	std::uint32_t field14;
};
static_assert(offsetof(Objcf9fd0, field00) == 0x00, "Objcf9fd0::field00 offset");
static_assert(offsetof(Objcf9fd0, field08) == 0x08, "Objcf9fd0::field08 offset");
static_assert(offsetof(Objcf9fd0, field0C) == 0x0C, "Objcf9fd0::field0C offset");
static_assert(offsetof(Objcf9fd0, field10) == 0x10, "Objcf9fd0::field10 offset");
static_assert(offsetof(Objcf9fd0, field14) == 0x14, "Objcf9fd0::field14 offset");

Objcf9fd0* Functioncf9fd0(Objcf9fd0* a_obj);
