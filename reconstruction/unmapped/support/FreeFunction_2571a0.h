// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2571a0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj2571a0
{
	std::uint32_t f00;
	std::uint8_t  unk04[0x04];
	std::uint16_t f08;
	std::uint16_t f0A;
	std::uint32_t f0C;
	std::uint32_t f10;
	std::uint32_t f14;
	std::uint32_t f18;
	std::uint32_t f1C;
	std::uint16_t f20;
	std::uint16_t f22;
	std::uint16_t f24;
	std::uint8_t  unk26[0x02];
	std::uint32_t f28;
};
static_assert(offsetof(Obj2571a0, f08) == 0x08, "Obj2571a0::f08 offset");
static_assert(offsetof(Obj2571a0, f20) == 0x20, "Obj2571a0::f20 offset");
static_assert(offsetof(Obj2571a0, f28) == 0x28, "Obj2571a0::f28 offset");

void Function2571a0(Obj2571a0* a_obj);
