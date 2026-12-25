// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a21d0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj11a21d0
{
	std::uint8_t  unk00[0x08];
	std::uint32_t flags08;
	std::uint8_t  unk0C[0x24];
	std::uint8_t  byte30;
};
static_assert(offsetof(Obj11a21d0, flags08) == 0x08, "Obj11a21d0::flags08 offset");
static_assert(offsetof(Obj11a21d0, byte30) == 0x30, "Obj11a21d0::byte30 offset");

std::uint32_t Function11a21d0(
	const void*       a_unused,
	const Obj11a21d0* a_obj,
	std::uint32_t*    a_out);
