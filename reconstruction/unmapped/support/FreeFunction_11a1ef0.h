// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a1ef0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj11a1ef0
{
	std::uint8_t  unk00[0x08];
	std::uint32_t flags08;
	std::uint8_t  unk0C[0x68];
	std::uint32_t val74;
	std::uint32_t val78;
	std::uint8_t  byte7C;
};
static_assert(offsetof(Obj11a1ef0, flags08) == 0x08, "Obj11a1ef0::flags08 offset");
static_assert(offsetof(Obj11a1ef0, val74) == 0x74, "Obj11a1ef0::val74 offset");
static_assert(offsetof(Obj11a1ef0, val78) == 0x78, "Obj11a1ef0::val78 offset");
static_assert(offsetof(Obj11a1ef0, byte7C) == 0x7C, "Obj11a1ef0::byte7C offset");

std::uint32_t Function11a1ef0(
	const void*       a_unused,
	const Obj11a1ef0* a_obj,
	std::uint32_t*    a_out0,
	std::uint32_t*    a_out1,
	std::uint32_t*    a_out2);
