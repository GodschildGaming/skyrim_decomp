// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a3b30: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry11a3b30
{
	std::uint8_t unk00[0x18];
	std::uint8_t byte18;
	std::uint8_t unk19[0x07];
};
static_assert(sizeof(Entry11a3b30) == 0x20, "Entry11a3b30 size");
static_assert(offsetof(Entry11a3b30, byte18) == 0x18, "Entry11a3b30::byte18 offset");

struct Obj11a3b30
{
	std::uint8_t  unk00[0xE0];
	Entry11a3b30* entriesE0;
	std::int32_t  countE8;
};
static_assert(offsetof(Obj11a3b30, entriesE0) == 0xE0, "Obj11a3b30::entriesE0 offset");
static_assert(offsetof(Obj11a3b30, countE8) == 0xE8, "Obj11a3b30::countE8 offset");

void Function11a3b30(
	const void*   a_unused,
	Obj11a3b30*   a_obj,
	std::int32_t  a_index,
	std::uint8_t  a_value);
