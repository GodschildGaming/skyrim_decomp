// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6dc1f0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj6dc1f0
{
	std::uint8_t  unk00[0x08];
	std::uint32_t field08;
	std::uint8_t  unk0C[0x04];
	std::uint64_t field10;
	std::uint64_t field18;
	std::uint32_t field20;
	std::uint8_t  flag24;
};
static_assert(offsetof(Obj6dc1f0, field08) == 0x08, "Obj6dc1f0::field08 offset");
static_assert(offsetof(Obj6dc1f0, field10) == 0x10, "Obj6dc1f0::field10 offset");
static_assert(offsetof(Obj6dc1f0, field18) == 0x18, "Obj6dc1f0::field18 offset");
static_assert(offsetof(Obj6dc1f0, field20) == 0x20, "Obj6dc1f0::field20 offset");
static_assert(offsetof(Obj6dc1f0, flag24) == 0x24, "Obj6dc1f0::flag24 offset");

void Function6dc1f0(Obj6dc1f0* a_obj);
