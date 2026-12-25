// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function524990: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem524990
{
	std::uint8_t unk00[0x0C];
};
static_assert(sizeof(Elem524990) == 0x0C, "Elem524990 size");

struct Obj524990
{
	std::int32_t flags00;
	std::uint8_t unk04[0x04];
	union
	{
		Elem524990* heap08;
		Elem524990  inline08[2];
	};
	std::uint8_t  unk20[0x58];
	std::uint32_t count78;
};
static_assert(offsetof(Obj524990, flags00) == 0x00, "Obj524990::flags00 offset");
static_assert(offsetof(Obj524990, heap08) == 0x08, "Obj524990::heap08 offset");
static_assert(offsetof(Obj524990, count78) == 0x78, "Obj524990::count78 offset");

Elem524990** Function524990(Obj524990* a_obj, Elem524990** a_out);
